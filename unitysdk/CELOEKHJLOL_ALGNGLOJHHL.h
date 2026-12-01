#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CELOEKHJLOL;
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Sprite; }

#define CELOEKHJLOL_ALGNGLOJHHL_DKPMKCOFPFB_OFFSET UNITYSDK_OFFSET(0x1D6A0260)
#define CELOEKHJLOL_ALGNGLOJHHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6A0250)

inline static constexpr unsigned int CELOEKHJLOL_ALGNGLOJHHL_TypeDefinitionIndex = 47210;

class CELOEKHJLOL_ALGNGLOJHHL : public ::System::Object
{
public:
	::CELOEKHJLOL* FNBOEMNMCMG; // 0x10
	::System::String* PNMFOKAHPHG; // 0x18
	::UnityEngine::Sprite* EFFOHAHDIFI; // 0x20
	::UnityEngine::Material* DIBNAONEAPG; // 0x28
	::System::Int32 BCNOJANGMCD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELOEKHJLOL_ALGNGLOJHHL__CTOR_OFFSET))(this);
	}

	::System::Void DKPMKCOFPFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELOEKHJLOL_ALGNGLOJHHL_DKPMKCOFPFB_OFFSET))(this);
	}
};
