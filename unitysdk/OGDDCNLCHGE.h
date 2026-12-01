#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FNCAJPKKGHO;

#define OGDDCNLCHGE_AMCAHNFAILH_OFFSET UNITYSDK_OFFSET(0x18A83240)
#define OGDDCNLCHGE_EMIIHGFDEIN_OFFSET UNITYSDK_OFFSET(0x18A83210)
#define OGDDCNLCHGE_FDGLJONKLKE_OFFSET UNITYSDK_OFFSET(0x18A83230)
#define OGDDCNLCHGE_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x18A83180)
#define OGDDCNLCHGE_OKMFGGIPILL_OFFSET UNITYSDK_OFFSET(0x18A83220)
#define OGDDCNLCHGE__CTOR_OFFSET UNITYSDK_OFFSET(0x18A83170)

inline static constexpr unsigned int OGDDCNLCHGE_TypeDefinitionIndex = 51013;

class OGDDCNLCHGE : public ::System::Object
{
public:
	::FNCAJPKKGHO* ONFHGMLJANF; // 0x10
	::System::Boolean MEDCEBKIOCP; // 0x18
	::System::Boolean INJFOHHHBLH; // 0x19

	::System::Void _ctor(::FNCAJPKKGHO* MOIMEAFDJHG, ::System::Boolean OMGMMAMPGHB, ::System::Boolean ELJMCKGBKKI)
	{
		return ((::System::Void(*)(::PVOID, ::FNCAJPKKGHO*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + OGDDCNLCHGE__CTOR_OFFSET))(this, MOIMEAFDJHG, OMGMMAMPGHB, ELJMCKGBKKI);
	}

	::UnityEngine::Vector3 OHJECOFEGBE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDDCNLCHGE_OHJECOFEGBE_OFFSET))(this);
	}

	::System::Boolean EMIIHGFDEIN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDDCNLCHGE_EMIIHGFDEIN_OFFSET))(this);
	}

	::FNCAJPKKGHO* OKMFGGIPILL()
	{
		return ((::FNCAJPKKGHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDDCNLCHGE_OKMFGGIPILL_OFFSET))(this);
	}

	::System::Boolean FDGLJONKLKE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDDCNLCHGE_FDGLJONKLKE_OFFSET))(this);
	}

	::UnityEngine::Vector3 AMCAHNFAILH(::System::Single PKFFCPMDIIM, ::System::Single OIHIBNMFEMG, ::System::Boolean OEHCHOFJFCB, ::System::Boolean FGAGFNMCEGB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + OGDDCNLCHGE_AMCAHNFAILH_OFFSET))(this, PKFFCPMDIIM, OIHIBNMFEMG, OEHCHOFJFCB, FGAGFNMCEGB);
	}
};
