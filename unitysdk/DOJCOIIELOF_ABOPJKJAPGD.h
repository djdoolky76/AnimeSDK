#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class FBHGBBPGIDE;
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DOJCOIIELOF_ABOPJKJAPGD_ALMBCLLHCEO_OFFSET UNITYSDK_OFFSET(0x161DC8F0)
#define DOJCOIIELOF_ABOPJKJAPGD_DEIMMDILKGL_OFFSET UNITYSDK_OFFSET(0x161DC560)
#define DOJCOIIELOF_ABOPJKJAPGD_DGLNOGABJDC_OFFSET UNITYSDK_OFFSET(0x161DC970)
#define DOJCOIIELOF_ABOPJKJAPGD_ELPDPCPDLPI_OFFSET UNITYSDK_OFFSET(0x161DC4D0)
#define DOJCOIIELOF_ABOPJKJAPGD_JLKCPHKDBLF_OFFSET UNITYSDK_OFFSET(0x161DC520)
#define DOJCOIIELOF_ABOPJKJAPGD__CTOR_OFFSET UNITYSDK_OFFSET(0x161DC4C0)

inline static constexpr unsigned int DOJCOIIELOF_ABOPJKJAPGD_TypeDefinitionIndex = 67992;

class DOJCOIIELOF_ABOPJKJAPGD : public ::System::Object
{
public:
	::System::Int32 MJJAEDJDMBA; // 0x10
	::System::UInt32 ELJKDLLNBJH; // 0x14
	::System::Int32 JAENDHCLPCF; // 0x18
	::System::UInt32 CJPMNOBEJLE; // 0x1C
	::System::Boolean CEIJIHDKLAA; // 0x20
	::System::Boolean DIINOLKKBBF; // 0x21
	::System::Byte _padding0[0x2];
	::System::Int32 PPGHCGCBBCB; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJCOIIELOF_ABOPJKJAPGD__CTOR_OFFSET))(this);
	}

	::System::Boolean ELPDPCPDLPI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJCOIIELOF_ABOPJKJAPGD_ELPDPCPDLPI_OFFSET))(this);
	}

	::System::UInt32 JLKCPHKDBLF()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJCOIIELOF_ABOPJKJAPGD_JLKCPHKDBLF_OFFSET))(this);
	}

	::System::Void DEIMMDILKGL(::UnityEngine::UI::Extension::UILocalizationText* BLMEIHDHPEF, ::FBHGBBPGIDE* LJAIMKOPOHK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + DOJCOIIELOF_ABOPJKJAPGD_DEIMMDILKGL_OFFSET))(this, BLMEIHDHPEF, LJAIMKOPOHK);
	}

	::System::Void DGLNOGABJDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJCOIIELOF_ABOPJKJAPGD_DGLNOGABJDC_OFFSET))(this);
	}

	::UnityEngine::Color ALMBCLLHCEO()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJCOIIELOF_ABOPJKJAPGD_ALMBCLLHCEO_OFFSET))(this);
	}
};
