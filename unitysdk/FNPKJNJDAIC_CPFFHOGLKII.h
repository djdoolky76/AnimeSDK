#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DAHOCPMOJED;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNPKJNJDAIC_CPFFHOGLKII_PPHKLHLNHBJ_OFFSET UNITYSDK_OFFSET(0x17EE6460)
#define FNPKJNJDAIC_CPFFHOGLKII__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE6450)

inline static constexpr unsigned int FNPKJNJDAIC_CPFFHOGLKII_TypeDefinitionIndex = 73259;

class FNPKJNJDAIC_CPFFHOGLKII : public ::System::Object
{
public:
	::System::Action_2<::System::Collections::Generic::List_1<::DAHOCPMOJED*>*, ::System::Boolean>* DIMOLDPMDPH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPKJNJDAIC_CPFFHOGLKII__CTOR_OFFSET))(this);
	}

	::System::Void PPHKLHLNHBJ(::System::Collections::Generic::List_1<::DAHOCPMOJED*>* EFLDMFCPIEJ, ::System::Boolean FLKCPGIGFNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::DAHOCPMOJED*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + FNPKJNJDAIC_CPFFHOGLKII_PPHKLHLNHBJ_OFFSET))(this, EFLDMFCPIEJ, FLKCPGIGFNC);
	}
};
