#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_QUERYRECORDRESULT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63E1BB0)
#define PROTO_QUERYRECORDRESULT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63E1BF0)
#define PROTO_QUERYRECORDRESULT___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x63E1C00)

namespace Proto
{
	inline static constexpr unsigned int QueryRecordResult___c_TypeDefinitionIndex = 29444;

	class QueryRecordResult___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(QueryRecordResult___c_TypeDefinitionIndex)->GetStaticField(0x13F98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
