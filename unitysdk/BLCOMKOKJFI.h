#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define BLCOMKOKJFI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14020A80)
#define BLCOMKOKJFI_EDGFKDDBMMH_OFFSET UNITYSDK_OFFSET(0x14020DD0)
#define BLCOMKOKJFI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x14020DE0)
#define BLCOMKOKJFI_FOOKLOLIOEM_OFFSET UNITYSDK_OFFSET(0x14020C10)
#define BLCOMKOKJFI_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x14020AD0)
#define BLCOMKOKJFI__CTOR_OFFSET UNITYSDK_OFFSET(0x14020BD0)

inline static constexpr unsigned int BLCOMKOKJFI_TypeDefinitionIndex = 80934;

class BLCOMKOKJFI : public ::System::Object
{
public:
	// static const ::System::Int32 HODHMDOHDOM = 0x20; // 0x0
	::Il2CppArray<::UnityEngine::RaycastHit>* JDNIPDIBADP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCOMKOKJFI__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCOMKOKJFI_DISPOSE_OFFSET))(this);
	}

	::System::Int32 FOOKLOLIOEM(::UnityEngine::Vector3 JFAIHMOFIDD, ::UnityEngine::Vector3 NNHAAHELAIG, ::System::Single BJNNJGHIOMM, ::System::Int32 BHCLJOJLOGO)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + BLCOMKOKJFI_FOOKLOLIOEM_OFFSET))(this, JFAIHMOFIDD, NNHAAHELAIG, BJNNJGHIOMM, BHCLJOJLOGO);
	}

	::Il2CppArray<::UnityEngine::RaycastHit>* EDGFKDDBMMH()
	{
		return ((::Il2CppArray<::UnityEngine::RaycastHit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCOMKOKJFI_EDGFKDDBMMH_OFFSET))(this);
	}

	static ::BLCOMKOKJFI* FCMCFAJKCED()
	{
		return ((::BLCOMKOKJFI*(*)())((::PBYTE)hIl2Cpp + BLCOMKOKJFI_FCMCFAJKCED_OFFSET))();
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCOMKOKJFI_HGIACFPEPKO_OFFSET))(this);
	}
};
