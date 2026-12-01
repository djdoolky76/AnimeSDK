#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IFOANLJDFLP_OMJMMIAPJAO;
class OOAPPLIFBLC;
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define IFOANLJDFLP_LHIFGHAMBDF_DGLLKLHFIOK_OFFSET UNITYSDK_OFFSET(0x18DEF1B0)
#define IFOANLJDFLP_LHIFGHAMBDF_JEKPIKAKHNG_OFFSET UNITYSDK_OFFSET(0x18DEF1A0)
#define IFOANLJDFLP_LHIFGHAMBDF__CTOR_OFFSET UNITYSDK_OFFSET(0x18DEF190)

inline static constexpr unsigned int IFOANLJDFLP_LHIFGHAMBDF_TypeDefinitionIndex = 93351;

class IFOANLJDFLP_LHIFGHAMBDF : public ::System::Object
{
public:
	::IFOANLJDFLP_OMJMMIAPJAO* MKBDECDMMMB; // 0x10
	::System::Object* LCBAAHNCJBK; // 0x18
	::System::Func_1<::System::Boolean>* BBCAABBNIBH; // 0x20
	::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN; // 0x28
	::OOAPPLIFBLC* KBOLAOHHOPB; // 0x30
	::UnityEngine::Transform* GLOKBHBFPLB; // 0x38
	::System::UInt32 MEDAKCMEFIN; // 0x40
	::System::UInt32 LKPLLCPOEFH; // 0x44
	::System::Boolean HEFDHDGKHFG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOANLJDFLP_LHIFGHAMBDF__CTOR_OFFSET))(this);
	}

	::System::Void JEKPIKAKHNG(::System::Object* KBPOJHFLICI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFOANLJDFLP_LHIFGHAMBDF_JEKPIKAKHNG_OFFSET))(this, KBPOJHFLICI);
	}

	::System::Boolean DGLLKLHFIOK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOANLJDFLP_LHIFGHAMBDF_DGLLKLHFIOK_OFFSET))(this);
	}
};
