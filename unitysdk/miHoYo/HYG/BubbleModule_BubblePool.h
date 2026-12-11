#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class BubbleModule_BubbleInfo; }

#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEPOOL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC640EF0)
#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEPOOL_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xC63C8A0)
#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEPOOL_REMOVEBUBBLE_OFFSET UNITYSDK_OFFSET(0xC63D410)
#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEPOOL_RESET_OFFSET UNITYSDK_OFFSET(0xC63CA70)
#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC6408B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule_BubblePool_TypeDefinitionIndex = 13572;

	class BubbleModule_BubblePool : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>* originalBubbles; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>* activeBubbles; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>*>* _bubbleDirRef; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEPOOL__CTOR_OFFSET))(this);
		}

		::System::Void Initialize(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>* B6188DF8BEC572C8, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>*>* A56C60B904015D53)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>*, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEPOOL_INITIALIZE_OFFSET))(this, B6188DF8BEC572C8, A56C60B904015D53);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEPOOL_RESET_OFFSET))(this);
		}

		::System::Void RemoveBubble(::miHoYo::HYG::BubbleModule_BubbleInfo* BF34FF69AE7950FE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BubbleModule_BubbleInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEPOOL_REMOVEBUBBLE_OFFSET))(this, BF34FF69AE7950FE);
		}

		::System::Boolean IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEPOOL_ISEMPTY_OFFSET))(this);
		}
	};
}
