#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMJPHMIFAPB;
class NCADIOKJGCI;
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class RawImage; }

#define GHKKLOAOIJK_AHBHHBGLBDO_OFFSET UNITYSDK_OFFSET(0x151F27D0)
#define GHKKLOAOIJK_BOCFCPCOHFD_OFFSET UNITYSDK_OFFSET(0x151F34C0)
#define GHKKLOAOIJK_CAMEGDKNAKH_OFFSET UNITYSDK_OFFSET(0x151F3DF0)
#define GHKKLOAOIJK_CIAEEHNMJNJ_OFFSET UNITYSDK_OFFSET(0x151F30C0)
#define GHKKLOAOIJK_CODBIMNGCOJ_OFFSET UNITYSDK_OFFSET(0x151F3450)
#define GHKKLOAOIJK_EKEFAGFGFNC_OFFSET UNITYSDK_OFFSET(0x151F29F0)
#define GHKKLOAOIJK_HPDCJMHDHHA_OFFSET UNITYSDK_OFFSET(0x151F3860)
#define GHKKLOAOIJK_LANKFPEJAJM_OFFSET UNITYSDK_OFFSET(0x151F3640)
#define GHKKLOAOIJK_NFBLGAHOBIA_OFFSET UNITYSDK_OFFSET(0x151F3800)
#define GHKKLOAOIJK_NLLAFAMBGHA_OFFSET UNITYSDK_OFFSET(0x151F2F30)
#define GHKKLOAOIJK_OGMEFGJLENN_OFFSET UNITYSDK_OFFSET(0x151F2CA0)
#define GHKKLOAOIJK__CTOR_OFFSET UNITYSDK_OFFSET(0x151F27C0)

inline static constexpr unsigned int GHKKLOAOIJK_TypeDefinitionIndex = 66989;

class GHKKLOAOIJK : public ::System::Object
{
public:
	// static const ::System::String* CBICJBMGAHF; // 0x0
	// static const ::System::Single HEGBGMDFKNI; // 0x0
	::BMJPHMIFAPB* HCAFHKCDKEF; // 0x10
	::System::Action* ILCPBDJPKAA; // 0x18
	::NCADIOKJGCI* CFMMMFNMFKC; // 0x20
	::UnityEngine::UI::RawImage* LKDHILCHBGG; // 0x28
	::System::Single LMEIBIEJJFK; // 0x30
	::System::Int32 CPHJOACCOKO; // 0x34
	::System::Boolean JPAJEDJNDIB; // 0x38
	::System::Byte _padding0[0x3];
	::System::Single OBGIGNDOBNA; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKKLOAOIJK__CTOR_OFFSET))(this);
	}

	::System::Void AHBHHBGLBDO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKKLOAOIJK_AHBHHBGLBDO_OFFSET))(this);
	}

	::System::Void OGMEFGJLENN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKKLOAOIJK_OGMEFGJLENN_OFFSET))(this);
	}

	::System::Void NLLAFAMBGHA(::System::Boolean FAEIKBMHJMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHKKLOAOIJK_NLLAFAMBGHA_OFFSET))(this, FAEIKBMHJMA);
	}

	::System::Void CIAEEHNMJNJ(::System::Int32 CPHJOACCOKO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GHKKLOAOIJK_CIAEEHNMJNJ_OFFSET))(this, CPHJOACCOKO);
	}

	::System::Void CODBIMNGCOJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKKLOAOIJK_CODBIMNGCOJ_OFFSET))(this);
	}

	::System::Void BOCFCPCOHFD(::UnityEngine::UI::RawImage* LKDHILCHBGG, ::UnityEngine::RectTransform* CEDHKPOKMKM, ::System::String* BNPFKBAGEIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::RawImage*, ::UnityEngine::RectTransform*, ::System::String*))((::PBYTE)hIl2Cpp + GHKKLOAOIJK_BOCFCPCOHFD_OFFSET))(this, LKDHILCHBGG, CEDHKPOKMKM, BNPFKBAGEIM);
	}

	::System::Void LANKFPEJAJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKKLOAOIJK_LANKFPEJAJM_OFFSET))(this);
	}

	::UnityEngine::Animator* EKEFAGFGFNC()
	{
		return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKKLOAOIJK_EKEFAGFGFNC_OFFSET))(this);
	}

	::System::Void NFBLGAHOBIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKKLOAOIJK_NFBLGAHOBIA_OFFSET))(this);
	}

	::System::Void HPDCJMHDHHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKKLOAOIJK_HPDCJMHDHHA_OFFSET))(this);
	}

	::BMJPHMIFAPB* CAMEGDKNAKH()
	{
		return ((::BMJPHMIFAPB*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKKLOAOIJK_CAMEGDKNAKH_OFFSET))(this);
	}
};
