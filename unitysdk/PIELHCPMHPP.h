#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIGJMIOIGNN.h"

class CENPAIIDJMO;
class NCDBOLPGMJP;
namespace MoleMole { class UIActivePropsPageController; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define PIELHCPMHPP_BFLANLEGLML_OFFSET UNITYSDK_OFFSET(0x192B1E80)
#define PIELHCPMHPP_CMJBACBPICN_OFFSET UNITYSDK_OFFSET(0x192B12E0)
#define PIELHCPMHPP_MANBLGFAHAN_OFFSET UNITYSDK_OFFSET(0x192B2350)
#define PIELHCPMHPP_OGJPKNFFFBL_OFFSET UNITYSDK_OFFSET(0x192B1390)
#define PIELHCPMHPP__CTOR_OFFSET UNITYSDK_OFFSET(0x192B11D0)

inline static constexpr unsigned int PIELHCPMHPP_TypeDefinitionIndex = 68984;

class PIELHCPMHPP : public ::JIGJMIOIGNN
{
public:
	::CENPAIIDJMO* JPODPJDKNFJ; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::UI::Extension::UITabButton*>* JCDJCJFCFLJ; // 0x38

	::System::Void _ctor(::NCDBOLPGMJP* OFBPAKBGPOJ, ::MoleMole::UIActivePropsPageController* IHLDAGIKMKN, ::UnityEngine::Transform* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::NCDBOLPGMJP*, ::MoleMole::UIActivePropsPageController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PIELHCPMHPP__CTOR_OFFSET))(this, OFBPAKBGPOJ, IHLDAGIKMKN, FLMBHOFPEPN);
	}

	::System::Void CMJBACBPICN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIELHCPMHPP_CMJBACBPICN_OFFSET))(this);
	}

	::System::Void BFLANLEGLML(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIELHCPMHPP_BFLANLEGLML_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void MANBLGFAHAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIELHCPMHPP_MANBLGFAHAN_OFFSET))(this);
	}

	::System::Void OGJPKNFFFBL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIELHCPMHPP_OGJPKNFFFBL_OFFSET))(this);
	}
};
