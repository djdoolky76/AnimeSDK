#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NAIFJENEBPK;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }

#define OMHEODGLMGJ_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x116C4110)
#define OMHEODGLMGJ_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x116C42A0)
#define OMHEODGLMGJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x116C3EB0)
#define OMHEODGLMGJ_OCPPCINHNCM_OFFSET UNITYSDK_OFFSET(0x116C3C40)
#define OMHEODGLMGJ_OGNOPCJJMOL_OFFSET UNITYSDK_OFFSET(0x116C3AA0)
#define OMHEODGLMGJ_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x116C4080)
#define OMHEODGLMGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x116C3A20)

inline static constexpr unsigned int OMHEODGLMGJ_TypeDefinitionIndex = 48498;

class OMHEODGLMGJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::NAIFJENEBPK*>* HGAJHKAEANB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMHEODGLMGJ__CTOR_OFFSET))(this);
	}

	::System::Void OGNOPCJJMOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMHEODGLMGJ_OGNOPCJJMOL_OFFSET))(this);
	}

	::NAIFJENEBPK* OCPPCINHNCM(::UnityEngine::Animation* DJIKCNHOJJC)
	{
		return ((::NAIFJENEBPK*(*)(::PVOID, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + OMHEODGLMGJ_OCPPCINHNCM_OFFSET))(this, DJIKCNHOJJC);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMHEODGLMGJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::OMHEODGLMGJ* OOEFFNHLOAH(::NAIFJENEBPK* FPAPGPKHLND)
	{
		return ((::OMHEODGLMGJ*(*)(::PVOID, ::NAIFJENEBPK*))((::PBYTE)hIl2Cpp + OMHEODGLMGJ_OOEFFNHLOAH_OFFSET))(this, FPAPGPKHLND);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMHEODGLMGJ_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Boolean FOMLABKAFGI(::NAIFJENEBPK* FPAPGPKHLND)
	{
		return ((::System::Boolean(*)(::PVOID, ::NAIFJENEBPK*))((::PBYTE)hIl2Cpp + OMHEODGLMGJ_FOMLABKAFGI_OFFSET))(this, FPAPGPKHLND);
	}
};
