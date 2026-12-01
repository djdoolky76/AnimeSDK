#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BOIMCMBFBPJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOMHHDPCPKM_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x207CCE90)
#define MOMHHDPCPKM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207CCC00)
#define MOMHHDPCPKM__CTOR_OFFSET UNITYSDK_OFFSET(0x207CCE10)

inline static constexpr unsigned int MOMHHDPCPKM_TypeDefinitionIndex = 98265;

class MOMHHDPCPKM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BOIMCMBFBPJ*>* FKBKFLCGCHG; // 0x10
	::System::Int32 NPAHDAJGNID; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOMHHDPCPKM__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOMHHDPCPKM_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOMHHDPCPKM_BAFJFFOCDAC_OFFSET))(this);
	}
};
