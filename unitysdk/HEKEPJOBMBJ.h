#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/HEKEPJOBMBJ_AKGIAGFNIGI.h"
#include "unitysdk/UnityEngine/Vector2.h"

class LDOHPOIHFBG;
namespace MoleMole { class UIActivityHotpotFoodItemRightWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class Collider2D; }
namespace UnityEngine { class Rigidbody2D; }
namespace UnityEngine { class Transform; }

#define HEKEPJOBMBJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15C96DA0)
#define HEKEPJOBMBJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15C96CC0)
#define HEKEPJOBMBJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15C97040)
#define HEKEPJOBMBJ_IDDLHANEEIG_OFFSET UNITYSDK_OFFSET(0x15C96E90)
#define HEKEPJOBMBJ_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x15C970C0)
#define HEKEPJOBMBJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15C96C60)
#define HEKEPJOBMBJ_OOGCJDDEHJL_OFFSET UNITYSDK_OFFSET(0x15C96E30)
#define HEKEPJOBMBJ_PFGDPFBFNPM_OFFSET UNITYSDK_OFFSET(0x15C97020)
#define HEKEPJOBMBJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x15C96D10)
#define HEKEPJOBMBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15C96D90)

inline static constexpr unsigned int HEKEPJOBMBJ_TypeDefinitionIndex = 94453;

class HEKEPJOBMBJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xCE; // 0x0
	::UnityEngine::Transform* CPKMJLMOBAM; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* MLALLJOHLII; // 0x50
	::UnityEngine::Collider2D* FCPIJACNKMK; // 0x58
	::MoleMole::UIActivityHotpotFoodItemRightWidgetController* MHFDALHFFGO; // 0x60
	::LDOHPOIHFBG* PDLGBDDMILB; // 0x68
	::UnityEngine::Transform* FJLCMLOMDLL; // 0x70
	::UnityEngine::Rigidbody2D* OINAJHBMMDI; // 0x78
	::HEKEPJOBMBJ_AKGIAGFNIGI HBJLOELCJFI; // 0x80
	::System::Single DPKAKDOFCDC; // 0x84
	::System::Int32 ECFPGBKALHB; // 0x88
	::System::Single OHDEGGPGHCL; // 0x8C
	::System::Boolean EOJKELMOGBC; // 0x90

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEKEPJOBMBJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKEPJOBMBJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKEPJOBMBJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKEPJOBMBJ_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKEPJOBMBJ_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean OOGCJDDEHJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKEPJOBMBJ_OOGCJDDEHJL_OFFSET))(this);
	}

	::System::Void IDDLHANEEIG(::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + HEKEPJOBMBJ_IDDLHANEEIG_OFFSET))(this, OIGJFODGGEB);
	}

	::System::Boolean PFGDPFBFNPM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKEPJOBMBJ_PFGDPFBFNPM_OFFSET))(this);
	}

	static ::HEKEPJOBMBJ* GNKOMIEMKDG()
	{
		return ((::HEKEPJOBMBJ*(*)())((::PBYTE)hIl2Cpp + HEKEPJOBMBJ_GNKOMIEMKDG_OFFSET))();
	}

	::UnityEngine::Vector2 OHJECOFEGBE()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKEPJOBMBJ_OHJECOFEGBE_OFFSET))(this);
	}
};
