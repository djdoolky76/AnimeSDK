#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPMAEMHNBDJ_AIDPHOCNNLN;
class GONKFOODKFC;
namespace UnityEngine::Events { class UnityAction; }

#define EPMAEMHNBDJ_OEOKACKABDO_CPLCGAPPHBD_OFFSET UNITYSDK_OFFSET(0x12F39640)
#define EPMAEMHNBDJ_OEOKACKABDO_IHJIKFBHKAO_OFFSET UNITYSDK_OFFSET(0x12F39610)
#define EPMAEMHNBDJ_OEOKACKABDO_MHFCHANLEOK_OFFSET UNITYSDK_OFFSET(0x12F39780)
#define EPMAEMHNBDJ_OEOKACKABDO__CTOR_OFFSET UNITYSDK_OFFSET(0x12F39600)

inline static constexpr unsigned int EPMAEMHNBDJ_OEOKACKABDO_TypeDefinitionIndex = 87144;

class EPMAEMHNBDJ_OEOKACKABDO : public ::System::Object
{
public:
	::UnityEngine::Events::UnityAction* JPHOHPOBAHE; // 0x10
	::EPMAEMHNBDJ_AIDPHOCNNLN* JOKIHLJDNPP; // 0x18
	::GONKFOODKFC* MNAIIOAIGFO; // 0x20
	::System::UInt32 OMLHNKLDIBB; // 0x28
	::System::Int32 GJKLHIGMMMG; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_OEOKACKABDO__CTOR_OFFSET))(this);
	}

	::System::Void IHJIKFBHKAO(::System::Boolean GIIMHGACFJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_OEOKACKABDO_IHJIKFBHKAO_OFFSET))(this, GIIMHGACFJH);
	}

	::System::Void CPLCGAPPHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_OEOKACKABDO_CPLCGAPPHBD_OFFSET))(this);
	}

	::System::Void MHFCHANLEOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_OEOKACKABDO_MHFCHANLEOK_OFFSET))(this);
	}
};
