#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/AffairFreezeType.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_AFFAIRDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82C9F20)
#define PROTO_AFFAIRDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82C9F40)
#define PROTO_AFFAIRDATA___C___CCTOR_B__117_0_OFFSET UNITYSDK_OFFSET(0x82C9F50)
#define PROTO_AFFAIRDATA___C___CCTOR_B__117_1_OFFSET UNITYSDK_OFFSET(0x82C9F80)
#define PROTO_AFFAIRDATA___C___CCTOR_B__117_2_OFFSET UNITYSDK_OFFSET(0x82C9F90)

namespace Proto
{
	inline static constexpr unsigned int AffairData___c_TypeDefinitionIndex = 28694;

	class AffairData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AffairData___c_TypeDefinitionIndex)->GetStaticField(0x21048, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__117_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA___C___CCTOR_B__117_0_OFFSET))(this);
		}

		::System::Int32 __cctor_b__117_1(::HYGProtoTool::AffairFreezeType EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::HYGProtoTool::AffairFreezeType))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA___C___CCTOR_B__117_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::HYGProtoTool::AffairFreezeType __cctor_b__117_2(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::HYGProtoTool::AffairFreezeType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA___C___CCTOR_B__117_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
