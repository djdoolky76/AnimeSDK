#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FINISHEDCHAPTER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xACC52C0)
#define PROTO_FINISHEDCHAPTER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xACC52E0)
#define PROTO_FINISHEDCHAPTER___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0xACC52F0)

namespace Proto
{
	inline static constexpr unsigned int FinishedChapter___c_TypeDefinitionIndex = 4864;

	class FinishedChapter___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FinishedChapter___c_TypeDefinitionIndex)->GetStaticField(0xB230, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
