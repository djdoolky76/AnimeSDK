#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define GNNHINKAEPN_BPPGIIBEDEJ_OFFSET UNITYSDK_OFFSET(0x15FD2760)
#define GNNHINKAEPN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15FD25E0)
#define GNNHINKAEPN_LDEEFCBJGGJ_OFFSET UNITYSDK_OFFSET(0x15FD26B0)
#define GNNHINKAEPN_LLCJMCMHICL_OFFSET UNITYSDK_OFFSET(0x15FD2710)
#define GNNHINKAEPN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15FD27A0)
#define GNNHINKAEPN__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FD25B0)
#define GNNHINKAEPN__CTOR_OFFSET UNITYSDK_OFFSET(0x15FD25A0)

inline static constexpr unsigned int GNNHINKAEPN_TypeDefinitionIndex = 54650;

class GNNHINKAEPN : public ::System::Object
{
public:
	static ::UnityEngine::AnimationCurve** StaticGet_GHKHEGPPHNC()
	{
		return (::UnityEngine::AnimationCurve**)Il2CppClass::FromTypeDefinitionIndex(GNNHINKAEPN_TypeDefinitionIndex)->GetStaticField(0x53110);
	}
	::UnityEngine::AnimationCurve* KGODOGFKCCK; // 0x10
	::System::Boolean INNCJFMGAIE; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single ICKPDFOHHBH; // 0x1C
	::System::Single NGHOPBKGALK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNHINKAEPN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GNNHINKAEPN__CCTOR_OFFSET))();
	}

	::System::Void KBMCCJFGBFI(::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* LPDJMBEIGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + GNNHINKAEPN_KBMCCJFGBFI_OFFSET))(this, HNADDAHLIFJ, LPDJMBEIGGF);
	}

	::System::Boolean LDEEFCBJGGJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNHINKAEPN_LDEEFCBJGGJ_OFFSET))(this);
	}

	::System::Boolean LLCJMCMHICL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNHINKAEPN_LLCJMCMHICL_OFFSET))(this);
	}

	::System::Boolean BPPGIIBEDEJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNHINKAEPN_BPPGIIBEDEJ_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNHINKAEPN_OCBKAGJIFII_OFFSET))(this);
	}
};
