#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBOIGFONHOM.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define AOCLMCGEOFD_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x13839010)
#define AOCLMCGEOFD_EBDINOAACEH_OFFSET UNITYSDK_OFFSET(0x13839120)
#define AOCLMCGEOFD_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x13838F00)
#define AOCLMCGEOFD_EFGIAHCKMPB_OFFSET UNITYSDK_OFFSET(0x13839000)
#define AOCLMCGEOFD_FKLMIBNHAGO_OFFSET UNITYSDK_OFFSET(0x138381B0)
#define AOCLMCGEOFD_IJPPMDIDKCH_OFFSET UNITYSDK_OFFSET(0x13838FA0)
#define AOCLMCGEOFD_JKGICKKNCFM_OFFSET UNITYSDK_OFFSET(0x13838E30)
#define AOCLMCGEOFD_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x13839020)
#define AOCLMCGEOFD_OPADIBAJNPD_OFFSET UNITYSDK_OFFSET(0x13838170)
#define AOCLMCGEOFD__CTOR_OFFSET UNITYSDK_OFFSET(0x13838F90)

inline static constexpr unsigned int AOCLMCGEOFD_TypeDefinitionIndex = 65385;

class AOCLMCGEOFD : public ::KBOIGFONHOM
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* MBJKBEEPKLM; // 0x78
	::System::Boolean MMIPPIMGPAJ; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOCLMCGEOFD__CTOR_OFFSET))(this);
	}

	::System::Void OPADIBAJNPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOCLMCGEOFD_OPADIBAJNPD_OFFSET))(this);
	}

	::System::Void FKLMIBNHAGO(::UnityEngine::Material* HCAFNNCCBEP, ::UnityEngine::Vector4 OOPIIMJFEFF, ::UnityEngine::Vector4 ECDIAAFGHLN, ::System::Boolean JKBAONIABFL, ::System::Boolean IBPGNNAJNEA, ::System::Boolean KBHELGPMKGG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AOCLMCGEOFD_FKLMIBNHAGO_OFFSET))(this, HCAFNNCCBEP, OOPIIMJFEFF, ECDIAAFGHLN, JKBAONIABFL, IBPGNNAJNEA, KBHELGPMKGG);
	}

	::System::Boolean JKGICKKNCFM(::UnityEngine::Vector4 PCHAJFOIPAG, ::UnityEngine::Vector4 MBEGGHCLOND, ::System::Byte EKCIDHNGLHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Byte))((::PBYTE)hIl2Cpp + AOCLMCGEOFD_JKGICKKNCFM_OFFSET))(this, PCHAJFOIPAG, MBEGGHCLOND, EKCIDHNGLHG);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOCLMCGEOFD_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void IJPPMDIDKCH(::UnityEngine::Material* JHCNJMPAMGC, ::UnityEngine::Vector4 HKHKMBJKEBI, ::UnityEngine::Vector4 JCDFFNBNOJL, ::System::Boolean KCKPGINALFP, ::System::Boolean PMCFFHCDIPL, ::System::Boolean PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AOCLMCGEOFD_IJPPMDIDKCH_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Void EFGIAHCKMPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOCLMCGEOFD_EFGIAHCKMPB_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOCLMCGEOFD_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::Il2CppArray<::System::Object*>* GGEBNLCHOPD)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AOCLMCGEOFD_KBMCCJFGBFI_OFFSET))(this, GGEBNLCHOPD);
	}

	::System::Boolean EBDINOAACEH(::UnityEngine::Vector4 JHCNJMPAMGC, ::UnityEngine::Vector4 HKHKMBJKEBI, ::System::Byte JCDFFNBNOJL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Byte))((::PBYTE)hIl2Cpp + AOCLMCGEOFD_EBDINOAACEH_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
