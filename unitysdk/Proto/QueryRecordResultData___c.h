#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_QUERYRECORDRESULTDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68F1D10)
#define PROTO_QUERYRECORDRESULTDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68F1D50)
#define PROTO_QUERYRECORDRESULTDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x68F1D60)

namespace Proto
{
	inline static constexpr unsigned int QueryRecordResultData___c_TypeDefinitionIndex = 32095;

	class QueryRecordResultData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(QueryRecordResultData___c_TypeDefinitionIndex)->GetStaticField(0x17F80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
