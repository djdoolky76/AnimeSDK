#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DCFKGGOMDOA_LMFJAAPEMEE_CCECNIJMLLO_OFFSET UNITYSDK_OFFSET(0x142F00D0)
#define DCFKGGOMDOA_LMFJAAPEMEE_HADALNLHEAJ_OFFSET UNITYSDK_OFFSET(0x142F00E0)
#define DCFKGGOMDOA_LMFJAAPEMEE__CTOR_OFFSET UNITYSDK_OFFSET(0x142F00C0)

inline static constexpr unsigned int DCFKGGOMDOA_LMFJAAPEMEE_TypeDefinitionIndex = 68174;

class DCFKGGOMDOA_LMFJAAPEMEE : public ::System::Object
{
public:
	::System::Action* BGOIJGIJIPH; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_LMFJAAPEMEE__CTOR_OFFSET))(this);
	}

	::System::Void CCECNIJMLLO(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_LMFJAAPEMEE_CCECNIJMLLO_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void HADALNLHEAJ(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_LMFJAAPEMEE_HADALNLHEAJ_OFFSET))(this, BCEPDKEODDN);
	}
};
