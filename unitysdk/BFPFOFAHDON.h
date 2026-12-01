#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }

#define BFPFOFAHDON_EKCFGDIGFIG_OFFSET UNITYSDK_OFFSET(0x18459B80)
#define BFPFOFAHDON_IMCAGDGLIAG_OFFSET UNITYSDK_OFFSET(0x18459CC0)
#define BFPFOFAHDON_JECCHPLOJIG_OFFSET UNITYSDK_OFFSET(0x184597E0)
#define BFPFOFAHDON_JOMJIOMMHAC_OFFSET UNITYSDK_OFFSET(0x18459AD0)
#define BFPFOFAHDON_MOPHBHBKPCH_OFFSET UNITYSDK_OFFSET(0x18459930)
#define BFPFOFAHDON_OHLAJLDIHEH_OFFSET UNITYSDK_OFFSET(0x18459C30)
#define BFPFOFAHDON__CTOR_OFFSET UNITYSDK_OFFSET(0x184597D0)

inline static constexpr unsigned int BFPFOFAHDON_TypeDefinitionIndex = 65343;

class BFPFOFAHDON : public ::System::Object
{
public:
	// static const ::System::Int32 EPOICEEDCPA = 0x5; // 0x0
	::System::Action_2<::System::Boolean, ::System::Int32>* DKADGMEBIIB; // 0x10
	::System::Int32 ELAHHAFINAK; // 0x18
	::Foundation::Coroutine::CoroutineHandle LGFPFHOJPKE; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFPFOFAHDON__CTOR_OFFSET))(this);
	}

	::System::Void JECCHPLOJIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFPFOFAHDON_JECCHPLOJIG_OFFSET))(this);
	}

	::System::Void MOPHBHBKPCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFPFOFAHDON_MOPHBHBKPCH_OFFSET))(this);
	}

	::System::Void JOMJIOMMHAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFPFOFAHDON_JOMJIOMMHAC_OFFSET))(this);
	}

	::System::Void EKCFGDIGFIG(::System::Action_2<::System::Boolean, ::System::Int32>* OPCADMMLCAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::Int32>*))((::PBYTE)hIl2Cpp + BFPFOFAHDON_EKCFGDIGFIG_OFFSET))(this, OPCADMMLCAG);
	}

	::System::Void OHLAJLDIHEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFPFOFAHDON_OHLAJLDIHEH_OFFSET))(this);
	}

	::System::Void IMCAGDGLIAG(::System::Action_2<::System::Boolean, ::System::Int32>* OPCADMMLCAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::Int32>*))((::PBYTE)hIl2Cpp + BFPFOFAHDON_IMCAGDGLIAG_OFFSET))(this, OPCADMMLCAG);
	}
};
