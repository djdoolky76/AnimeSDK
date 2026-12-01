#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KEBBOFGKMJP;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define BGMLGNCIHOA_EAPHMLMCCGM_FPOCKADJOGJ_OFFSET UNITYSDK_OFFSET(0x114CC390)
#define BGMLGNCIHOA_EAPHMLMCCGM_HDNIKILEDCP_OFFSET UNITYSDK_OFFSET(0x114CC3A0)
#define BGMLGNCIHOA_EAPHMLMCCGM__CTOR_OFFSET UNITYSDK_OFFSET(0x114CC380)

inline static constexpr unsigned int BGMLGNCIHOA_EAPHMLMCCGM_TypeDefinitionIndex = 79304;

class BGMLGNCIHOA_EAPHMLMCCGM : public ::System::Object
{
public:
	::System::Action_1<::KEBBOFGKMJP*>* FEJGHKDKIIL; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_EAPHMLMCCGM__CTOR_OFFSET))(this);
	}

	::System::Void FPOCKADJOGJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_EAPHMLMCCGM_FPOCKADJOGJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HDNIKILEDCP(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_EAPHMLMCCGM_HDNIKILEDCP_OFFSET))(this, FNBDDGINFIM);
	}
};
