#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/SpaceType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AAAGALCACMN;
namespace UnityEngine { class Transform; }

#define NJPANEGBFNJ_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x11EF1C00)
#define NJPANEGBFNJ_EBPMPMOBMDB_OFFSET UNITYSDK_OFFSET(0x11EF18F0)
#define NJPANEGBFNJ_FCDAODHNOGH_OFFSET UNITYSDK_OFFSET(0x11EF17E0)
#define NJPANEGBFNJ_KPGCLEGGGEN_OFFSET UNITYSDK_OFFSET(0x11EF1900)
#define NJPANEGBFNJ_LEKEOBDGEJH_OFFSET UNITYSDK_OFFSET(0x11EF17D0)
#define NJPANEGBFNJ_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x11EF1CF0)
#define NJPANEGBFNJ_LOIPNKLCCMM_OFFSET UNITYSDK_OFFSET(0x11EF1CE0)
#define NJPANEGBFNJ_OGJHCKDPNHJ_OFFSET UNITYSDK_OFFSET(0x11EF17F0)
#define NJPANEGBFNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF1780)

inline static constexpr unsigned int NJPANEGBFNJ_TypeDefinitionIndex = 75810;

class NJPANEGBFNJ : public ::System::Object
{
public:
	::AAAGALCACMN* PDEAEENPBEL; // 0x10
	::UnityEngine::Transform* _JJNFABCMKGG_k__BackingField; // 0x18
	::UnityEngine::Vector3 EJCBDBHGBPL; // 0x20
	::UnityEngine::Quaternion _CAJBIOBIPNN_k__BackingField; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPANEGBFNJ__CTOR_OFFSET))(this);
	}

	::UnityEngine::Transform* LEKEOBDGEJH()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPANEGBFNJ_LEKEOBDGEJH_OFFSET))(this);
	}

	::UnityEngine::Quaternion FCDAODHNOGH()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPANEGBFNJ_FCDAODHNOGH_OFFSET))(this);
	}

	::Foundation::SpaceType OGJHCKDPNHJ()
	{
		return ((::Foundation::SpaceType(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPANEGBFNJ_OGJHCKDPNHJ_OFFSET))(this);
	}

	::System::Void EBPMPMOBMDB(::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NJPANEGBFNJ_EBPMPMOBMDB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KPGCLEGGGEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPANEGBFNJ_KPGCLEGGGEN_OFFSET))(this);
	}

	::System::Void DPIIFIMLLKN(::UnityEngine::Transform* CBDMOGKMJNH, ::UnityEngine::Vector3 EGAJHBPGLFH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NJPANEGBFNJ_DPIIFIMLLKN_OFFSET))(this, CBDMOGKMJNH, EGAJHBPGLFH);
	}

	::System::Void LOIPNKLCCMM(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NJPANEGBFNJ_LOIPNKLCCMM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPANEGBFNJ_LNGEAACMLEP_OFFSET))(this);
	}
};
