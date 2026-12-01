#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEAOGEOGGPE;
namespace System { class Action; }

#define NLIHOEHICEJ_NGOKOJNBNMG_NNLKNBMIEHF_OFFSET UNITYSDK_OFFSET(0x17028A00)
#define NLIHOEHICEJ_NGOKOJNBNMG__CTOR_OFFSET UNITYSDK_OFFSET(0x170289F0)

inline static constexpr unsigned int NLIHOEHICEJ_NGOKOJNBNMG_TypeDefinitionIndex = 39367;

class NLIHOEHICEJ_NGOKOJNBNMG : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_NGOKOJNBNMG__CTOR_OFFSET))(this);
	}

	::System::Void NNLKNBMIEHF(::BEAOGEOGGPE* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BEAOGEOGGPE*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_NGOKOJNBNMG_NNLKNBMIEHF_OFFSET))(this, KGJJFADDCOI);
	}
};
