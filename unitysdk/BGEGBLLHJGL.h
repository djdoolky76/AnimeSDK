#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDGFIGNFOPA.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define BGEGBLLHJGL_AGOKCPDJEBF_OFFSET UNITYSDK_OFFSET(0x17FC4790)
#define BGEGBLLHJGL_EGHMIEJIIEK_OFFSET UNITYSDK_OFFSET(0x17FC4BE0)
#define BGEGBLLHJGL_EKIBIMAEMAI_OFFSET UNITYSDK_OFFSET(0x17FC4F70)
#define BGEGBLLHJGL_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x17FC4EE0)
#define BGEGBLLHJGL_PAGNKGPIBBM_OFFSET UNITYSDK_OFFSET(0x17FC5010)
#define BGEGBLLHJGL__CTOR_OFFSET UNITYSDK_OFFSET(0x17FC4F60)

inline static constexpr unsigned int BGEGBLLHJGL_TypeDefinitionIndex = 40124;

class BGEGBLLHJGL : public ::JDGFIGNFOPA
{
public:
	::MoleMole::Config::EntityType LOGFCPHFHFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEGBLLHJGL__CTOR_OFFSET))(this);
	}

	::MoleMole::EntityHandle AGOKCPDJEBF()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEGBLLHJGL_AGOKCPDJEBF_OFFSET))(this);
	}

	::System::Boolean EGHMIEJIIEK(::System::Single& ODKENGMNCLL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + BGEGBLLHJGL_EGHMIEJIIEK_OFFSET))(this, ODKENGMNCLL);
	}

	::System::Void JFIIECMHLBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEGBLLHJGL_JFIIECMHLBO_OFFSET))(this);
	}

	::System::Boolean EKIBIMAEMAI(::System::Single& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + BGEGBLLHJGL_EKIBIMAEMAI_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PAGNKGPIBBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEGBLLHJGL_PAGNKGPIBBM_OFFSET))(this);
	}
};
