#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_DATA_XDRSCHEMA_NAMETYPE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x14692400)
#define SYSTEM_DATA_XDRSCHEMA_NAMETYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1468F2D0)

namespace System::Data
{
	inline static constexpr unsigned int XDRSchema_NameType_TypeDefinitionIndex = 53901;

	class XDRSchema_NameType : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Type* type; // 0x18

		::System::Void _ctor(::System::String* FE6160C56CD6FF71, ::System::Type* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_NAMETYPE__CTOR_OFFSET))(this, FE6160C56CD6FF71, E3528DD04464D710);
		}

		::System::Int32 CompareTo(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_NAMETYPE_COMPARETO_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
