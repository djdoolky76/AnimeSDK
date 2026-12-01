#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JKDALOOMJPI_APAJNHCDALG_OFFSET UNITYSDK_OFFSET(0x1C3D5920)
#define JKDALOOMJPI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C3D5A00)
#define JKDALOOMJPI_HPOOLGFHIJC_OFFSET UNITYSDK_OFFSET(0x1C3D59B0)
#define JKDALOOMJPI_IIMAGKIMPIB_OFFSET UNITYSDK_OFFSET(0x1C3D56F0)
#define JKDALOOMJPI_KNEOPDINCDH_OFFSET UNITYSDK_OFFSET(0x1C3D56E0)
#define JKDALOOMJPI_LNLPPDDACDO_OFFSET UNITYSDK_OFFSET(0x1C3D5690)
#define JKDALOOMJPI_MLJBLGCILAG_OFFSET UNITYSDK_OFFSET(0x1C3D5A50)
#define JKDALOOMJPI_PIHKJENGNNH_OFFSET UNITYSDK_OFFSET(0x1C3D5770)
#define JKDALOOMJPI__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1C3D5890)
#define JKDALOOMJPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3D57F0)

inline static constexpr unsigned int JKDALOOMJPI_TypeDefinitionIndex = 81984;

class JKDALOOMJPI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* JEBGGPEOAKD; // 0x10
	::System::Action* FJPOIALHLIB; // 0x18
	::System::Int32 AMAMNONLLFH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDALOOMJPI__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* EHKPJLCDCBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*))((::PBYTE)hIl2Cpp + JKDALOOMJPI__CTOR_1_OFFSET))(this, EHKPJLCDCBN);
	}

	::System::Int32 LNLPPDDACDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDALOOMJPI_LNLPPDDACDO_OFFSET))(this);
	}

	::System::Int32 KNEOPDINCDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDALOOMJPI_KNEOPDINCDH_OFFSET))(this);
	}

	::System::Void IIMAGKIMPIB(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + JKDALOOMJPI_IIMAGKIMPIB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PIHKJENGNNH(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + JKDALOOMJPI_PIHKJENGNNH_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* APAJNHCDALG(::System::Int32 BIOCAHKFBAA)
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKDALOOMJPI_APAJNHCDALG_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void HPOOLGFHIJC(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKDALOOMJPI_HPOOLGFHIJC_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDALOOMJPI_DISPOSE_OFFSET))(this);
	}

	::System::Void MLJBLGCILAG(::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* EHKPJLCDCBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*))((::PBYTE)hIl2Cpp + JKDALOOMJPI_MLJBLGCILAG_OFFSET))(this, EHKPJLCDCBN);
	}
};
