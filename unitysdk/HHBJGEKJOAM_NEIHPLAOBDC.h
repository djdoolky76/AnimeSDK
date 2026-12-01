#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHBJGEKJOAM_BJIKMEKMFAN;
namespace System { class Action; }
namespace System { class String; }

#define HHBJGEKJOAM_NEIHPLAOBDC_HBFDPIFLFKL_OFFSET UNITYSDK_OFFSET(0x188BB310)
#define HHBJGEKJOAM_NEIHPLAOBDC__CTOR_OFFSET UNITYSDK_OFFSET(0x188BB300)

inline static constexpr unsigned int HHBJGEKJOAM_NEIHPLAOBDC_TypeDefinitionIndex = 57295;

class HHBJGEKJOAM_NEIHPLAOBDC : public ::System::Object
{
public:
	::HHBJGEKJOAM_BJIKMEKMFAN* JILFPHGIFJN; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::String* AHOIOMFNLAC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBJGEKJOAM_NEIHPLAOBDC__CTOR_OFFSET))(this);
	}

	::System::Void HBFDPIFLFKL(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HHBJGEKJOAM_NEIHPLAOBDC_HBFDPIFLFKL_OFFSET))(this, AEPAOOJPCLJ);
	}
};
