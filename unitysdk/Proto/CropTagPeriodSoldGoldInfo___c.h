#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CROPTAGPERIODSOLDGOLDINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6606E50)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6606E70)
#define PROTO_CROPTAGPERIODSOLDGOLDINFO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6606E80)

namespace Proto
{
	inline static constexpr unsigned int CropTagPeriodSoldGoldInfo___c_TypeDefinitionIndex = 30657;

	class CropTagPeriodSoldGoldInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CropTagPeriodSoldGoldInfo___c_TypeDefinitionIndex)->GetStaticField(0x15970, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTAGPERIODSOLDGOLDINFO___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
