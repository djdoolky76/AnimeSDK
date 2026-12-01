#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHKDCKGJBDF;
class INBIFBBJNMN;
namespace System { class String; }

#define DOGKKNCALLN_FDANAIDBEJD_OFFSET UNITYSDK_OFFSET(0x19B5C8C0)
#define DOGKKNCALLN_KOFBJALAHJO_OFFSET UNITYSDK_OFFSET(0x19B5CA10)
#define DOGKKNCALLN_NONPOEJBKAJ_OFFSET UNITYSDK_OFFSET(0x19B5C520)

inline static constexpr unsigned int DOGKKNCALLN_TypeDefinitionIndex = 56738;

class DOGKKNCALLN : public ::System::Object
{
public:
	// static const ::System::String* GLAGJIOFCCP; // 0x0
	// static const ::System::String* GMHIKCGGKCL; // 0x0

	static ::System::Void NONPOEJBKAJ(::IHKDCKGJBDF* LKKLBOACHDF, ::System::String* BNIHADENJEJ, ::System::Boolean INLNMINPPIG, ::System::String* MDBINCDONAD, ::System::Boolean KLMAKMHNPFG, ::System::String* ICAFOBGPGMM, ::System::Boolean HIJJPDCANDN)
	{
		return ((::System::Void(*)(::IHKDCKGJBDF*, ::System::String*, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DOGKKNCALLN_NONPOEJBKAJ_OFFSET))(LKKLBOACHDF, BNIHADENJEJ, INLNMINPPIG, MDBINCDONAD, KLMAKMHNPFG, ICAFOBGPGMM, HIJJPDCANDN);
	}

	static ::System::Boolean KOFBJALAHJO(::IHKDCKGJBDF* LKKLBOACHDF, ::INBIFBBJNMN*& GCEMHLDNCGE)
	{
		return ((::System::Boolean(*)(::IHKDCKGJBDF*, ::INBIFBBJNMN*&))((::PBYTE)hIl2Cpp + DOGKKNCALLN_KOFBJALAHJO_OFFSET))(LKKLBOACHDF, GCEMHLDNCGE);
	}

	static ::System::Void FDANAIDBEJD(::IHKDCKGJBDF* LKKLBOACHDF)
	{
		return ((::System::Void(*)(::IHKDCKGJBDF*))((::PBYTE)hIl2Cpp + DOGKKNCALLN_FDANAIDBEJD_OFFSET))(LKKLBOACHDF);
	}
};
