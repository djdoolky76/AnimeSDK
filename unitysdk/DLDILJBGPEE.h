#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class DLDILJBGPEE_HIKILEDJIKG;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define DLDILJBGPEE_CMOHEPGKJJP_OFFSET UNITYSDK_OFFSET(0x1AE8D790)
#define DLDILJBGPEE_KHHADIBDHKO_OFFSET UNITYSDK_OFFSET(0x1AE8DA50)
#define DLDILJBGPEE_LMOCDIJBPDK_OFFSET UNITYSDK_OFFSET(0x1AE8D970)
#define DLDILJBGPEE_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x1AE8D740)
#define DLDILJBGPEE_PLMHNJNFLBP_OFFSET UNITYSDK_OFFSET(0x1AE8D820)
#define DLDILJBGPEE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1AE8D5E0)
#define DLDILJBGPEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE8D5D0)

inline static constexpr unsigned int DLDILJBGPEE_TypeDefinitionIndex = 94245;

class DLDILJBGPEE : public ::System::Object
{
public:
	::UnityEngine::Material* DIBNAONEAPG; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* LPLNJNHOOFL; // 0x18
	::System::Int32 DLHGHHLEJIO; // 0x20
	::UnityEngine::Color EGHPNKIMAHL; // 0x24
	::UnityEngine::Color AGPNGJENGPP; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLDILJBGPEE__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::UnityEngine::Material* DIBNAONEAPG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + DLDILJBGPEE__CTOR_1_OFFSET))(this, DIBNAONEAPG);
	}

	::System::Void CMOHEPGKJJP(::UnityEngine::Color CNBJMKJODJE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + DLDILJBGPEE_CMOHEPGKJJP_OFFSET))(this, CNBJMKJODJE);
	}

	::System::Void PLMHNJNFLBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLDILJBGPEE_PLMHNJNFLBP_OFFSET))(this);
	}

	::DLDILJBGPEE_HIKILEDJIKG* LMOCDIJBPDK()
	{
		return ((::DLDILJBGPEE_HIKILEDJIKG*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLDILJBGPEE_LMOCDIJBPDK_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLDILJBGPEE_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Void KHHADIBDHKO(::DLDILJBGPEE_HIKILEDJIKG* KNBIGKCEGJH)
	{
		return ((::System::Void(*)(::PVOID, ::DLDILJBGPEE_HIKILEDJIKG*))((::PBYTE)hIl2Cpp + DLDILJBGPEE_KHHADIBDHKO_OFFSET))(this, KNBIGKCEGJH);
	}
};
