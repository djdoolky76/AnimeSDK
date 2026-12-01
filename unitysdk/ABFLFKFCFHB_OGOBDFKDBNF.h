#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define ABFLFKFCFHB_OGOBDFKDBNF_CDGCFMPOODM_OFFSET UNITYSDK_OFFSET(0x19919F60)
#define ABFLFKFCFHB_OGOBDFKDBNF_COAEAKCALPM_OFFSET UNITYSDK_OFFSET(0x1991A050)
#define ABFLFKFCFHB_OGOBDFKDBNF__CTOR_OFFSET UNITYSDK_OFFSET(0x19919F50)

inline static constexpr unsigned int ABFLFKFCFHB_OGOBDFKDBNF_TypeDefinitionIndex = 79075;

class ABFLFKFCFHB_OGOBDFKDBNF : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action_1<::System::Int32>* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_OGOBDFKDBNF__CTOR_OFFSET))(this);
	}

	::System::Void CDGCFMPOODM(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_OGOBDFKDBNF_CDGCFMPOODM_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void COAEAKCALPM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_OGOBDFKDBNF_COAEAKCALPM_OFFSET))(this, OOFOCBNMLHG);
	}
};
