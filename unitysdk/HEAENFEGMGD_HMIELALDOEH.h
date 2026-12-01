#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIFLHGAPBFA;

#define HEAENFEGMGD_HMIELALDOEH_COMPARE_OFFSET UNITYSDK_OFFSET(0x175611D0)
#define HEAENFEGMGD_HMIELALDOEH__CCTOR_OFFSET UNITYSDK_OFFSET(0x175612E0)
#define HEAENFEGMGD_HMIELALDOEH__CTOR_OFFSET UNITYSDK_OFFSET(0x175612D0)

inline static constexpr unsigned int HEAENFEGMGD_HMIELALDOEH_TypeDefinitionIndex = 73484;

class HEAENFEGMGD_HMIELALDOEH : public ::System::Object
{
public:
	static ::HEAENFEGMGD_HMIELALDOEH** StaticGet_CCEECIOJPNO()
	{
		return (::HEAENFEGMGD_HMIELALDOEH**)Il2CppClass::FromTypeDefinitionIndex(HEAENFEGMGD_HMIELALDOEH_TypeDefinitionIndex)->GetStaticField(0x43E10);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEAENFEGMGD_HMIELALDOEH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEAENFEGMGD_HMIELALDOEH__CCTOR_OFFSET))();
	}

	::System::Int32 Compare(::JIFLHGAPBFA* CLNKAKKJGIA, ::JIFLHGAPBFA* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::JIFLHGAPBFA*, ::JIFLHGAPBFA*))((::PBYTE)hIl2Cpp + HEAENFEGMGD_HMIELALDOEH_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
