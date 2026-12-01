#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class WeakReference; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IFIX_CORE_NEWFIELDINFO_RECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F981F90)

namespace IFix::Core
{
	inline static constexpr unsigned int NewFieldInfo_Record_TypeDefinitionIndex = 6964;

	class NewFieldInfo_Record : public ::System::Object
	{
	public:
		::System::WeakReference* Owner; // 0x10
		::IFix::Core::NewFieldInfo_Record* Next; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* Values; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_NEWFIELDINFO_RECORD__CTOR_OFFSET))(this);
		}
	};
}
