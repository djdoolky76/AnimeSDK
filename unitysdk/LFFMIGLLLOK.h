#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class JADJKKKNOFN;
class NPMDJLIFFLE;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define LFFMIGLLLOK_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x13F31D50)
#define LFFMIGLLLOK_CKMBEAFJNGI_OFFSET UNITYSDK_OFFSET(0x13F31E30)
#define LFFMIGLLLOK_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x13F31870)
#define LFFMIGLLLOK_HPMLIAFBFAF_OFFSET UNITYSDK_OFFSET(0x13F32520)
#define LFFMIGLLLOK_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x13F31BE0)
#define LFFMIGLLLOK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13F31A20)
#define LFFMIGLLLOK_MELEHBGBMBM_OFFSET UNITYSDK_OFFSET(0x13F31C70)
#define LFFMIGLLLOK_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x13F31DE0)
#define LFFMIGLLLOK_NKFAOGOLAAM_OFFSET UNITYSDK_OFFSET(0x13F32490)
#define LFFMIGLLLOK__CTOR_OFFSET UNITYSDK_OFFSET(0x13F31B90)

inline static constexpr unsigned int LFFMIGLLLOK_TypeDefinitionIndex = 76411;

class LFFMIGLLLOK : public ::NDJOJFEBDBM
{
public:
	// static const ::System::String* KAMGEKCNODB; // 0x0
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFMIGLLLOK__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + LFFMIGLLLOK_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFMIGLLLOK_LATEUPDATE_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + LFFMIGLLLOK_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::UnityEngine::Vector3 MELEHBGBMBM(::UnityEngine::Vector3 CLNKAKKJGIA, ::UnityEngine::Vector3 EILJEGFFGNO, ::System::Single EECPEKCKPJE, ::System::Single HILCHFMJCHO)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LFFMIGLLLOK_MELEHBGBMBM_OFFSET))(CLNKAKKJGIA, EILJEGFFGNO, EECPEKCKPJE, HILCHFMJCHO);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFMIGLLLOK_CFEMCKDOIEH_OFFSET))(this);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + LFFMIGLLLOK_NCHMFOGDCLG_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void CKMBEAFJNGI(::NPMDJLIFFLE* OFBIHBJCLGD, ::JADJKKKNOFN* GDOFLGEBICL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::JADJKKKNOFN*, ::System::Single))((::PBYTE)hIl2Cpp + LFFMIGLLLOK_CKMBEAFJNGI_OFFSET))(OFBIHBJCLGD, GDOFLGEBICL, JIFKLPMPILA);
	}

	static ::System::Void NKFAOGOLAAM(::JADJKKKNOFN* GDOFLGEBICL, ::UnityEngine::Vector3 BGNFIPKIICM, ::System::ValueTuple_2<::System::Single, ::System::Single> OAAJMBBCLLL)
	{
		return ((::System::Void(*)(::JADJKKKNOFN*, ::UnityEngine::Vector3, ::System::ValueTuple_2<::System::Single, ::System::Single>))((::PBYTE)hIl2Cpp + LFFMIGLLLOK_NKFAOGOLAAM_OFFSET))(GDOFLGEBICL, BGNFIPKIICM, OAAJMBBCLLL);
	}

	static ::System::Void HPMLIAFBFAF(::JADJKKKNOFN* GDOFLGEBICL, ::System::ValueTuple_2<::System::Single, ::System::Single> OAAJMBBCLLL)
	{
		return ((::System::Void(*)(::JADJKKKNOFN*, ::System::ValueTuple_2<::System::Single, ::System::Single>))((::PBYTE)hIl2Cpp + LFFMIGLLLOK_HPMLIAFBFAF_OFFSET))(GDOFLGEBICL, OAAJMBBCLLL);
	}
};
