#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RIDDLEANSWERRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C819A0)
#define PROTO_RIDDLEANSWERRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C819E0)
#define PROTO_RIDDLEANSWERRSP___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x6C819F0)

namespace Proto
{
	inline static constexpr unsigned int RiddleAnswerRsp___c_TypeDefinitionIndex = 34034;

	class RiddleAnswerRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RiddleAnswerRsp___c_TypeDefinitionIndex)->GetStaticField(0x1A3D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}
