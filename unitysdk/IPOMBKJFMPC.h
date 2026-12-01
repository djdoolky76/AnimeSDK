#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EKNEMMCGPPD.h"

namespace MoleMole { class MonoSlidingGround; }

#define IPOMBKJFMPC_ABBIGENHAOE_OFFSET UNITYSDK_OFFSET(0x19C20110)
#define IPOMBKJFMPC_BLANPDNBGJB_OFFSET UNITYSDK_OFFSET(0x19C20760)
#define IPOMBKJFMPC_IMKLMICNLPK_OFFSET UNITYSDK_OFFSET(0x19C1FE60)
#define IPOMBKJFMPC_JAJIBCPNCFC_OFFSET UNITYSDK_OFFSET(0x19C1FED0)
#define IPOMBKJFMPC_JKGJIEPGJAF_OFFSET UNITYSDK_OFFSET(0x19C1FC90)
#define IPOMBKJFMPC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19C200A0)
#define IPOMBKJFMPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C1FB60)
#define IPOMBKJFMPC__CTOR_OFFSET UNITYSDK_OFFSET(0x19C1FB50)

inline static constexpr unsigned int IPOMBKJFMPC_TypeDefinitionIndex = 59588;

class IPOMBKJFMPC : public ::System::Object
{
public:
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_CMMJHIGPOAL()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(IPOMBKJFMPC_TypeDefinitionIndex)->GetStaticField(0x41470);
	}
	static ::UnityEngine::LayerMask* StaticGet_IHOOLNMCBHK()
	{
		return (::UnityEngine::LayerMask*)Il2CppClass::FromTypeDefinitionIndex(IPOMBKJFMPC_TypeDefinitionIndex)->GetStaticField(0xFB90);
	}
	// static const ::System::Single DFPELCLCELJ; // 0x0
	::MoleMole::MonoSlidingGround* HJHODBDDPMP; // 0x10
	::UnityEngine::Vector3 HDNANJDEHDM; // 0x18
	::System::Single HJBLPFCGCPD; // 0x24
	::UnityEngine::Vector3 ABPLPKBMFEJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPOMBKJFMPC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPOMBKJFMPC__CCTOR_OFFSET))();
	}

	::System::Boolean JKGJIEPGJAF(::MoleMole::MonoSlidingGround*& KKGDOADKNJL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoSlidingGround*&))((::PBYTE)hIl2Cpp + IPOMBKJFMPC_JKGJIEPGJAF_OFFSET))(this, KKGDOADKNJL);
	}

	::System::Boolean JAJIBCPNCFC(::EKNEMMCGPPD& FEJGHKDKIIL, ::UnityEngine::RaycastHit& IPONNFJIBCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::EKNEMMCGPPD&, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + IPOMBKJFMPC_JAJIBCPNCFC_OFFSET))(this, FEJGHKDKIIL, IPONNFJIBCF);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPOMBKJFMPC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean ABBIGENHAOE(::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single BBDMNCGNJMI, ::EKNEMMCGPPD& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::EKNEMMCGPPD&))((::PBYTE)hIl2Cpp + IPOMBKJFMPC_ABBIGENHAOE_OFFSET))(this, FAMHCMKDHNF, BBDMNCGNJMI, FEJGHKDKIIL);
	}

	::System::Boolean IMKLMICNLPK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPOMBKJFMPC_IMKLMICNLPK_OFFSET))(this);
	}

	::System::Boolean BLANPDNBGJB(::UnityEngine::Vector3& DLLLLMBCFHM)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + IPOMBKJFMPC_BLANPDNBGJB_OFFSET))(this, DLLLLMBCFHM);
	}
};
