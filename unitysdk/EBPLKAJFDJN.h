#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class EDFMFMBACIO;
class OAHCDFPEDOJ;
namespace System { class Object; }

#define EBPLKAJFDJN_BBGKIHGKLEI_OFFSET UNITYSDK_OFFSET(0x9875D0)
#define EBPLKAJFDJN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x987250)
#define EBPLKAJFDJN_EQUALS_OFFSET UNITYSDK_OFFSET(0x9871D0)
#define EBPLKAJFDJN_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1FB77C20)
#define EBPLKAJFDJN_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x987380)
#define EBPLKAJFDJN_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1FB77ED0)
#define EBPLKAJFDJN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x987260)
#define EBPLKAJFDJN_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x9872B0)
#define EBPLKAJFDJN_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x987320)
#define EBPLKAJFDJN_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x9874B0)
#define EBPLKAJFDJN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FB77BF0)
#define EBPLKAJFDJN__CTOR_OFFSET UNITYSDK_OFFSET(0x9871C0)

inline static constexpr unsigned int EBPLKAJFDJN_TypeDefinitionIndex = 97784;

struct alignas(8) EBPLKAJFDJN
{
	static ::EBPLKAJFDJN* StaticGet_OHKEJAAEFID()
	{
		return (::EBPLKAJFDJN*)Il2CppClass::FromTypeDefinitionIndex(EBPLKAJFDJN_TypeDefinitionIndex)->GetStaticField(0x56020);
	}
	::System::Int32 CIPAAPJIPBA; // 0x10
	::System::Byte _padding0[0x4];
	::OAHCDFPEDOJ* FGPIDLINJMP; // 0x18

	::System::Void _ctor(::OAHCDFPEDOJ* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::OAHCDFPEDOJ*))((::PBYTE)hIl2Cpp + EBPLKAJFDJN__CTOR_OFFSET))(this, MDGNKOIMIDJ);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBPLKAJFDJN__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::EBPLKAJFDJN AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::EBPLKAJFDJN))((::PBYTE)hIl2Cpp + EBPLKAJFDJN_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EBPLKAJFDJN_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPLKAJFDJN_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::EBPLKAJFDJN GOGJODBCPHH, ::EBPLKAJFDJN LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::EBPLKAJFDJN, ::EBPLKAJFDJN))((::PBYTE)hIl2Cpp + EBPLKAJFDJN_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EBPLKAJFDJN_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPLKAJFDJN_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPLKAJFDJN_FHFNAEGIFJL_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::EBPLKAJFDJN GOGJODBCPHH, ::EBPLKAJFDJN LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::EBPLKAJFDJN, ::EBPLKAJFDJN))((::PBYTE)hIl2Cpp + EBPLKAJFDJN_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPLKAJFDJN_PFNHGPFCJCD_OFFSET))(this);
	}

	::EDFMFMBACIO* BBGKIHGKLEI()
	{
		return ((::EDFMFMBACIO*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPLKAJFDJN_BBGKIHGKLEI_OFFSET))(this);
	}
};
