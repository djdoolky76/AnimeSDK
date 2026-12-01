#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

class BIOHFONEJGD;
namespace System { class String; }

#define EDNNBNDLKBF_OKGJGIHINDB_NMHMKLIGJNM_OFFSET UNITYSDK_OFFSET(0x1C581ED0)
#define EDNNBNDLKBF_OKGJGIHINDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C581EC0)

inline static constexpr unsigned int EDNNBNDLKBF_OKGJGIHINDB_TypeDefinitionIndex = 43311;

class EDNNBNDLKBF_OKGJGIHINDB : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0x10
	::System::String* CCGAKLGAHCF; // 0x20
	::EFOGHJBMEJN PKDBNKHMDJO; // 0x28
	::System::String* JJKAMKDANOK; // 0x58
	::EFOGHJBMEJN PHLJMKNKOJN; // 0x60
	::System::UInt32 CGCNECKLAHH; // 0x90
	::System::Int32 IAMKHIDIDOB; // 0x94

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNNBNDLKBF_OKGJGIHINDB__CTOR_OFFSET))(this);
	}

	::System::Void NMHMKLIGJNM(::System::Boolean IELOGFDHGBM, ::BIOHFONEJGD* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::BIOHFONEJGD*))((::PBYTE)hIl2Cpp + EDNNBNDLKBF_OKGJGIHINDB_NMHMKLIGJNM_OFFSET))(this, IELOGFDHGBM, KGJJFADDCOI);
	}
};
