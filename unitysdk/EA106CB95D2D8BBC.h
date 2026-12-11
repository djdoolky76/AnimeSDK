#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Cutscene/GachaCutsceneColorGrade.h"

#define EA106CB95D2D8BBC_E9704F0AE7A959E9_OFFSET UNITYSDK_OFFSET(0xD5098A0)
#define EA106CB95D2D8BBC_FCA0CB67A3438E9E_OFFSET UNITYSDK_OFFSET(0xD5097D0)
#define EA106CB95D2D8BBC__CTOR_OFFSET UNITYSDK_OFFSET(0xD509890)

inline static constexpr unsigned int EA106CB95D2D8BBC_TypeDefinitionIndex = 18947;

class EA106CB95D2D8BBC : public ::System::Object
{
public:
	::Il2CppArray<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade>* BC76CA5D7513C258; // 0x10
	::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade B8BE15B29E8E768A; // 0x18
	::System::Boolean F79DB2B7131E0B84; // 0x1C
	::System::Boolean BF74219191664026; // 0x1D
	::System::Byte _padding0[0x2];
	::System::Int32 EC43F464CC9D7D93; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA106CB95D2D8BBC__CTOR_OFFSET))(this);
	}

	::System::Void FCA0CB67A3438E9E(::Il2CppArray<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade>* F9854C9EC14173F7, ::System::Int32 A8641AFB2F850245)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade>*, ::System::Int32))((::PBYTE)hIl2Cpp + EA106CB95D2D8BBC_FCA0CB67A3438E9E_OFFSET))(this, F9854C9EC14173F7, A8641AFB2F850245);
	}

	::System::Void E9704F0AE7A959E9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA106CB95D2D8BBC_E9704F0AE7A959E9_OFFSET))(this);
	}
};
