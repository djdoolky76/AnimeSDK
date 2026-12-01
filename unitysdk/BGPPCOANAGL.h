#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/CinemaCameraPosEnum.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JDFHHACMMGL.h"

class KIDHCKMOBCP;
namespace MoleMole { class UICinemaPlayPageController; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGPPCOANAGL_AENOIOOKCCP_OFFSET UNITYSDK_OFFSET(0x1833C9B0)
#define BGPPCOANAGL_CMKDHEMAPNL_OFFSET UNITYSDK_OFFSET(0x1833C300)
#define BGPPCOANAGL_DNBOFHKEJGI_OFFSET UNITYSDK_OFFSET(0x1833D960)
#define BGPPCOANAGL_FMBFCJJJPMP_OFFSET UNITYSDK_OFFSET(0x1833D390)
#define BGPPCOANAGL_FOIKJFNICEI_OFFSET UNITYSDK_OFFSET(0x1833CB70)
#define BGPPCOANAGL_GFGPEGGNBOM_OFFSET UNITYSDK_OFFSET(0x1833D1B0)
#define BGPPCOANAGL_HCFBDMLGBPH_OFFSET UNITYSDK_OFFSET(0x1833CD70)
#define BGPPCOANAGL_HIFIAGEMAEF_OFFSET UNITYSDK_OFFSET(0x1833CC70)
#define BGPPCOANAGL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1833D270)
#define BGPPCOANAGL_MFCOAKIMBCB_OFFSET UNITYSDK_OFFSET(0x1833DCB0)
#define BGPPCOANAGL_NEHADEIHKDP_OFFSET UNITYSDK_OFFSET(0x1833CE70)
#define BGPPCOANAGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1833C2F0)

inline static constexpr unsigned int BGPPCOANAGL_TypeDefinitionIndex = 66752;

class BGPPCOANAGL : public ::System::Object
{
public:
	::MoleMole::UICinemaPlayPageController* JGOGKJBFAFA; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::KIDHCKMOBCP*>* NBCCCKPOONJ; // 0x18
	::System::Action* KPEFPACMOOL; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* IANIGICPPGE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPPCOANAGL__CTOR_OFFSET))(this);
	}

	::System::Void CMKDHEMAPNL(::KIDHCKMOBCP* GBHIOJNDKEM, ::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::KIDHCKMOBCP*, ::System::Boolean))((::PBYTE)hIl2Cpp + BGPPCOANAGL_CMKDHEMAPNL_OFFSET))(this, GBHIOJNDKEM, GDNNCNNHOIB);
	}

	::System::Void AENOIOOKCCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPPCOANAGL_AENOIOOKCCP_OFFSET))(this);
	}

	::System::Void FOIKJFNICEI(::System::Int32 IHPPDAABCGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGPPCOANAGL_FOIKJFNICEI_OFFSET))(this, IHPPDAABCGC);
	}

	::System::Void HIFIAGEMAEF(::System::Int32 IHPPDAABCGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGPPCOANAGL_HIFIAGEMAEF_OFFSET))(this, IHPPDAABCGC);
	}

	::System::Void HCFBDMLGBPH(::System::Int32 IHPPDAABCGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGPPCOANAGL_HCFBDMLGBPH_OFFSET))(this, IHPPDAABCGC);
	}

	::System::Void NEHADEIHKDP(::MoleMole::CinemaCameraPosEnum HNGFHLFBFCA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CinemaCameraPosEnum))((::PBYTE)hIl2Cpp + BGPPCOANAGL_NEHADEIHKDP_OFFSET))(this, HNGFHLFBFCA);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::UICinemaPlayPageController* JGOGKJBFAFA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICinemaPlayPageController*))((::PBYTE)hIl2Cpp + BGPPCOANAGL_KBMCCJFGBFI_OFFSET))(this, JGOGKJBFAFA);
	}

	::System::Void GFGPEGGNBOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPPCOANAGL_GFGPEGGNBOM_OFFSET))(this);
	}

	::System::Void FMBFCJJJPMP(::JDFHHACMMGL EACILJJMEIJ)
	{
		return ((::System::Void(*)(::PVOID, ::JDFHHACMMGL))((::PBYTE)hIl2Cpp + BGPPCOANAGL_FMBFCJJJPMP_OFFSET))(this, EACILJJMEIJ);
	}

	::System::Void DNBOFHKEJGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPPCOANAGL_DNBOFHKEJGI_OFFSET))(this);
	}

	::System::Void MFCOAKIMBCB(::JDFHHACMMGL EACILJJMEIJ)
	{
		return ((::System::Void(*)(::PVOID, ::JDFHHACMMGL))((::PBYTE)hIl2Cpp + BGPPCOANAGL_MFCOAKIMBCB_OFFSET))(this, EACILJJMEIJ);
	}
};
