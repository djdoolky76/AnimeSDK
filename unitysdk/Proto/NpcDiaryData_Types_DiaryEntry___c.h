#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x683E330)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x683E350)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x683E360)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryData_Types_DiaryEntry___c_TypeDefinitionIndex = 31678;

	class NpcDiaryData_Types_DiaryEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryData_Types_DiaryEntry___c_TypeDefinitionIndex)->GetStaticField(0x176C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
