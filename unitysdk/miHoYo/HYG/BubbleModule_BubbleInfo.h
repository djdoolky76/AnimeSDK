#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BubbleModule_BubbleSceneType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Localization { class LocalizationString; }

#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0xC6409F0)
#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0xC644510)
#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC644550)
#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC644590)
#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEINFO_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC6366C0)
#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEINFO_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC63D280)
#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC640960)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule_BubbleInfo_TypeDefinitionIndex = 13564;

	class BubbleModule_BubbleInfo : public ::System::Object
	{
	public:
		::System::UInt64 groupId; // 0x10
		::System::UInt64 bubbleId; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Localization::LocalizationString*>* texts; // 0x20
		::System::UInt32 speaker; // 0x28
		::System::UInt32 priority; // 0x2C
		::System::Single weight; // 0x30
		::System::Int32 isImportant; // 0x34
		::System::Single duration; // 0x38
		::System::Int32 cumulativeWeight; // 0x3C
		::System::UInt32 bubbleStyle; // 0x40
		::miHoYo::HYG::BubbleModule_BubbleSceneType bubbleSceneType; // 0x44
		::System::String* reactionKey; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEINFO__CTOR_OFFSET))(this);
		}

		::System::Void Clone(::miHoYo::HYG::BubbleModule_BubbleInfo* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BubbleModule_BubbleInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEINFO_CLONE_OFFSET))(this, A729875DF9D84702);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEINFO_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEINFO_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Boolean op_Equality(::miHoYo::HYG::BubbleModule_BubbleInfo* F3BF185D2F933A04, ::miHoYo::HYG::BubbleModule_BubbleInfo* F6A426A0808FBD25)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::BubbleModule_BubbleInfo*, ::miHoYo::HYG::BubbleModule_BubbleInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEINFO_OP_EQUALITY_OFFSET))(F3BF185D2F933A04, F6A426A0808FBD25);
		}

		static ::System::Boolean op_Inequality(::miHoYo::HYG::BubbleModule_BubbleInfo* F3BF185D2F933A04, ::miHoYo::HYG::BubbleModule_BubbleInfo* F6A426A0808FBD25)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::BubbleModule_BubbleInfo*, ::miHoYo::HYG::BubbleModule_BubbleInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEINFO_OP_INEQUALITY_OFFSET))(F3BF185D2F933A04, F6A426A0808FBD25);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
