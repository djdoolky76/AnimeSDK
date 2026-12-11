#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A85173DB06A1F80F.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define ABCD2B9104825279_A4468E85FABE2E55_OFFSET UNITYSDK_OFFSET(0xD5198A0)
#define ABCD2B9104825279_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0xD519610)
#define ABCD2B9104825279__CTOR_OFFSET UNITYSDK_OFFSET(0xD519920)

inline static constexpr unsigned int ABCD2B9104825279_TypeDefinitionIndex = 18979;

class ABCD2B9104825279 : public ::A85173DB06A1F80F
{
public:
	::System::Single A2F24238EAAE40DA; // 0x10
	::System::Single A6192ED9E9F362A3; // 0x14
	::System::Boolean BD2D40EA9ECD3988; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single F94EBBF50F4E7D67; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCD2B9104825279__CTOR_OFFSET))(this);
	}

	::System::Boolean AAF6F7449369C67D(::UnityEngine::Vector3 E6699B35AC9D8FD9, ::UnityEngine::Vector3 F04375B5E7915B04, ::UnityEngine::Vector3 F020EF615A870F1B, ::UnityEngine::Vector3 ECFC4888E3E0A61E)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ABCD2B9104825279_AAF6F7449369C67D_OFFSET))(this, E6699B35AC9D8FD9, F04375B5E7915B04, F020EF615A870F1B, ECFC4888E3E0A61E);
	}

	::System::Boolean A4468E85FABE2E55(::UnityEngine::Vector3 BB578268137759BE, ::UnityEngine::Vector3 E69A57FE9294A46A, ::UnityEngine::Vector3 F2529F2A3B190D25, ::UnityEngine::Vector3 AB3BFA0B2253C364)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ABCD2B9104825279_A4468E85FABE2E55_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364);
	}
};
