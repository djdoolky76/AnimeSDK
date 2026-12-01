#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBHGBBPGIDE;
class OMBGBFDDNLC;
namespace UnityEngine { class Material; }

#define JJIEKLHDEKJ_CJLGLPMAFNP_OFFSET UNITYSDK_OFFSET(0xFED16B0)
#define JJIEKLHDEKJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFED1640)
#define JJIEKLHDEKJ_DNMDEMFLPFF_OFFSET UNITYSDK_OFFSET(0xFED1800)
#define JJIEKLHDEKJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0xFED1710)
#define JJIEKLHDEKJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0xFED17A0)
#define JJIEKLHDEKJ__CTOR_OFFSET UNITYSDK_OFFSET(0xFED1560)

inline static constexpr unsigned int JJIEKLHDEKJ_TypeDefinitionIndex = 78805;

class JJIEKLHDEKJ : public ::System::Object
{
public:
	::OMBGBFDDNLC* FLDNMHGNJBP; // 0x10
	::OMBGBFDDNLC* HAIKCDFDDKC; // 0x18

	::System::Void _ctor(::FBHGBBPGIDE* PICCPCGNLHL, ::FBHGBBPGIDE* OJPHLEEJANF)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + JJIEKLHDEKJ__CTOR_OFFSET))(this, PICCPCGNLHL, OJPHLEEJANF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIEKLHDEKJ_DISPOSE_OFFSET))(this);
	}

	::UnityEngine::Material* CJLGLPMAFNP()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIEKLHDEKJ_CJLGLPMAFNP_OFFSET))(this);
	}

	static ::JJIEKLHDEKJ* FCMCFAJKCED(::FBHGBBPGIDE* PICCPCGNLHL, ::FBHGBBPGIDE* OJPHLEEJANF)
	{
		return ((::JJIEKLHDEKJ*(*)(::FBHGBBPGIDE*, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + JJIEKLHDEKJ_FCMCFAJKCED_OFFSET))(PICCPCGNLHL, OJPHLEEJANF);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIEKLHDEKJ_OCBKAGJIFII_OFFSET))(this);
	}

	::UnityEngine::Material* DNMDEMFLPFF()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIEKLHDEKJ_DNMDEMFLPFF_OFFSET))(this);
	}
};
