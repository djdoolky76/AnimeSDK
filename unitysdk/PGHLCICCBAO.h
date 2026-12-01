#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POELAKLPEEN.h"
#include "unitysdk/System/Object.h"

class AEBADJPENNG;
class NIKBLNEMPII;
namespace System { class EventArgs; }
template <typename T1, typename T2> class OGOAMIOBJKF_2;

#define PGHLCICCBAO_CIPEIKIDJNN_OFFSET UNITYSDK_OFFSET(0x15399E50)
#define PGHLCICCBAO_CPGDBGNMBML_OFFSET UNITYSDK_OFFSET(0x15399220)
#define PGHLCICCBAO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15398ED0)
#define PGHLCICCBAO_INMFOJPOIIB_OFFSET UNITYSDK_OFFSET(0x15399C40)
#define PGHLCICCBAO_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x15399500)
#define PGHLCICCBAO__CTOR_OFFSET UNITYSDK_OFFSET(0x15399210)

inline static constexpr unsigned int PGHLCICCBAO_TypeDefinitionIndex = 91168;

class PGHLCICCBAO : public ::System::Object
{
public:
	::NIKBLNEMPII* PGIKOHKCCLG; // 0x10
	::OGOAMIOBJKF_2<::System::Int32, ::AEBADJPENNG*>* BFODBAPFAPE; // 0x18
	::POELAKLPEEN PHPAFEBELHA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHLCICCBAO__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHLCICCBAO_DISPOSE_OFFSET))(this);
	}

	::System::Void CPGDBGNMBML(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PGHLCICCBAO_CPGDBGNMBML_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHLCICCBAO_PDAGLIECNBH_OFFSET))(this);
	}

	::System::Void INMFOJPOIIB(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PGHLCICCBAO_INMFOJPOIIB_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean CIPEIKIDJNN(::System::Int32 LOGLKAEPNIM, ::AEBADJPENNG*& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AEBADJPENNG*&))((::PBYTE)hIl2Cpp + PGHLCICCBAO_CIPEIKIDJNN_OFFSET))(this, LOGLKAEPNIM, PHHDCIKMJBO);
	}
};
