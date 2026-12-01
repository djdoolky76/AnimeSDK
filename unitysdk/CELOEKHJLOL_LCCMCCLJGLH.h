#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class CELOEKHJLOL_IKBECCBFHBM;
namespace UnityEngine { class GameObject; }
template <typename T> class GANPOKIFOBM_1;

#define CELOEKHJLOL_LCCMCCLJGLH_LDCLOOHHHJG_OFFSET UNITYSDK_OFFSET(0x180080B0)
#define CELOEKHJLOL_LCCMCCLJGLH_MFCJGNIJDAN_OFFSET UNITYSDK_OFFSET(0x180080C0)
#define CELOEKHJLOL_LCCMCCLJGLH__CTOR_OFFSET UNITYSDK_OFFSET(0x180080A0)

inline static constexpr unsigned int CELOEKHJLOL_LCCMCCLJGLH_TypeDefinitionIndex = 47212;

class CELOEKHJLOL_LCCMCCLJGLH : public ::System::Object
{
public:
	::UnityEngine::GameObject* CGNBKDENIIK; // 0x10
	::CELOEKHJLOL_IKBECCBFHBM* JOKIHLJDNPP; // 0x18
	::GANPOKIFOBM_1<::System::Boolean>* HNPPHGAHKEC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELOEKHJLOL_LCCMCCLJGLH__CTOR_OFFSET))(this);
	}

	::System::Void LDCLOOHHHJG(::DKBHIPOBIJC& OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + CELOEKHJLOL_LCCMCCLJGLH_LDCLOOHHHJG_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void MFCJGNIJDAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELOEKHJLOL_LCCMCCLJGLH_MFCJGNIJDAN_OFFSET))(this);
	}
};
