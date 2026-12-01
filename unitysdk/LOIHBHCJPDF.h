#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EAvatarLightChangeType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define LOIHBHCJPDF_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x7610F0)
#define LOIHBHCJPDF_DKHEDDNAGEC_OFFSET UNITYSDK_OFFSET(0x761010)
#define LOIHBHCJPDF_NJGMKHPGDOH_OFFSET UNITYSDK_OFFSET(0x761160)
#define LOIHBHCJPDF_POPLGDIOJLN_OFFSET UNITYSDK_OFFSET(0x761020)

inline static constexpr unsigned int LOIHBHCJPDF_TypeDefinitionIndex = 41476;

struct alignas(8) LOIHBHCJPDF
{
	::MoleMole::EAvatarLightChangeType GLLFFBJLCLH; // 0x10
	::System::Single EFPCOEKOGNJ; // 0x14
	::System::Single MFDAGOMMFMH; // 0x18
	::UnityEngine::Quaternion EFOLMNIMMAD; // 0x1C
	::UnityEngine::Quaternion MGBEJEEKMIO; // 0x2C
	::UnityEngine::Quaternion FAEBLIPFFLJ; // 0x3C
	::UnityEngine::Quaternion DCNLFIOHKFB; // 0x4C
	::UnityEngine::Vector4 FEABKGPPBIM; // 0x5C
	::System::Byte _padding0[0x4];
	::UnityEngine::AnimationCurve* MEPJLCBDADN; // 0x70

	::System::Boolean DKHEDDNAGEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIHBHCJPDF_DKHEDDNAGEC_OFFSET))(this);
	}

	::System::ValueTuple_2<::UnityEngine::Quaternion, ::UnityEngine::Quaternion> POPLGDIOJLN(::MoleMole::EAvatarLightChangeType AANIOFNBFFD, ::System::Single HNADDAHLIFJ, ::System::String* IELJEKBIPNJ, ::UnityEngine::Vector4 NFFIADGODHB, ::UnityEngine::Quaternion GDHOHEDBIND, ::UnityEngine::Quaternion CAKNOJFLOBG, ::UnityEngine::Quaternion FLNIEDIPEDN, ::UnityEngine::Quaternion CPHAGOPNJDF)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Quaternion, ::UnityEngine::Quaternion>(*)(::PVOID, ::MoleMole::EAvatarLightChangeType, ::System::Single, ::System::String*, ::UnityEngine::Vector4, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + LOIHBHCJPDF_POPLGDIOJLN_OFFSET))(this, AANIOFNBFFD, HNADDAHLIFJ, IELJEKBIPNJ, NFFIADGODHB, GDHOHEDBIND, CAKNOJFLOBG, FLNIEDIPEDN, CPHAGOPNJDF);
	}

	::System::ValueTuple_2<::UnityEngine::Quaternion, ::UnityEngine::Quaternion> APNOPDLLKKA(::System::Single JIFKLPMPILA, ::UnityEngine::Quaternion EIDLKCOHAJL, ::UnityEngine::Quaternion JCMIFBEOCKG, ::UnityEngine::Vector3 DFAGPDKEHCL)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Quaternion, ::UnityEngine::Quaternion>(*)(::PVOID, ::System::Single, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LOIHBHCJPDF_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA, EIDLKCOHAJL, JCMIFBEOCKG, DFAGPDKEHCL);
	}

	::System::Single NJGMKHPGDOH(::System::Single IMAGLODLJEA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LOIHBHCJPDF_NJGMKHPGDOH_OFFSET))(this, IMAGLODLJEA);
	}
};
