#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LPLKMMPKFDK;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NFCDBMEMNKN_NFHBDFMGCIO_BAFGDJHNLJJ_OFFSET UNITYSDK_OFFSET(0x132AEA20)
#define NFCDBMEMNKN_NFHBDFMGCIO_OJHKICAOPAA_OFFSET UNITYSDK_OFFSET(0x132AEA10)
#define NFCDBMEMNKN_NFHBDFMGCIO__CTOR_OFFSET UNITYSDK_OFFSET(0x132ABF10)

inline static constexpr unsigned int NFCDBMEMNKN_NFHBDFMGCIO_TypeDefinitionIndex = 94388;

class NFCDBMEMNKN_NFHBDFMGCIO : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LPLKMMPKFDK*>* FLMPEDDOCKK; // 0x18
	::System::Action_1<::System::Int32>* FBOBPCBMJCP; // 0x20
	::System::Int32 BIHIFKOIDGN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_NFHBDFMGCIO__CTOR_OFFSET))(this);
	}

	::System::Void OJHKICAOPAA(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_NFHBDFMGCIO_OJHKICAOPAA_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void BAFGDJHNLJJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_NFHBDFMGCIO_BAFGDJHNLJJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
