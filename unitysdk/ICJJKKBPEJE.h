#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole { class RandomMonsterSelectParam; }
namespace MoleMole::Project::Config { class MonsterGroupTemplateExt; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ICJJKKBPEJE_CHEIEHGGOAA_OFFSET UNITYSDK_OFFSET(0x1CEF0990)
#define ICJJKKBPEJE_IGDAAHGMIIC_OFFSET UNITYSDK_OFFSET(0x1CEF1B80)
#define ICJJKKBPEJE_IOMGHCLEPCJ_OFFSET UNITYSDK_OFFSET(0x1CEF2C60)
#define ICJJKKBPEJE_OCAEHJIGCMA_OFFSET UNITYSDK_OFFSET(0x1CEF16A0)
#define ICJJKKBPEJE_OLKEELJDDCH_OFFSET UNITYSDK_OFFSET(0x1CEF2CF0)
#define ICJJKKBPEJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEF04C0)

inline static constexpr unsigned int ICJJKKBPEJE_TypeDefinitionIndex = 65981;

class ICJJKKBPEJE
{
public:
	// static const ::System::String* ONGHPGLIFIN; // 0x0
	// static const ::System::String* OGMJOAKNAFC; // 0x0
	// static const ::System::String* PNLJNLNGMGA; // 0x0
	// static const ::System::String* GDJMNHLHOLB; // 0x0
	::System::Collections::Generic::List_1<::System::Int32>* AAAPHOCMEBB; // 0x40
	::System::Collections::Generic::List_1<::System::Int32>* FJAHMKKCBKM; // 0x48
	::System::Collections::Generic::List_1<::System::Int32>* NOHMEALMHFG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJJKKBPEJE__CTOR_OFFSET))(this);
	}

	::System::Boolean CHEIEHGGOAA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJJKKBPEJE_CHEIEHGGOAA_OFFSET))(this);
	}

	::System::Void IGDAAHGMIIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJJKKBPEJE_IGDAAHGMIIC_OFFSET))(this);
	}

	::System::Boolean OCAEHJIGCMA(::MoleMole::Project::Config::MonsterGroupTemplateExt* FAKOBNJCFFK, ::MoleMole::RandomMonsterSelectParam* DFAEJKIBHIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Project::Config::MonsterGroupTemplateExt*, ::MoleMole::RandomMonsterSelectParam*))((::PBYTE)hIl2Cpp + ICJJKKBPEJE_OCAEHJIGCMA_OFFSET))(this, FAKOBNJCFFK, DFAEJKIBHIJ);
	}

	::System::Boolean IOMGHCLEPCJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJJKKBPEJE_IOMGHCLEPCJ_OFFSET))(this);
	}

	::System::Void OLKEELJDDCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJJKKBPEJE_OLKEELJDDCH_OFFSET))(this);
	}
};
