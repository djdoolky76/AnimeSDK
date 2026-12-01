#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENLFGHDEJCK.h"

class LCPLAMCABAJ;
class OBEEHINOOJB;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FCCOKILFKHE_EHNLOHPHEMC_OFFSET UNITYSDK_OFFSET(0x16C14540)
#define FCCOKILFKHE_KDFJBPKFFHM_OFFSET UNITYSDK_OFFSET(0x16C13E50)
#define FCCOKILFKHE_KGDMOGFOEIB_OFFSET UNITYSDK_OFFSET(0x16C145B0)
#define FCCOKILFKHE__CTOR_OFFSET UNITYSDK_OFFSET(0x16C13DC0)

inline static constexpr unsigned int FCCOKILFKHE_TypeDefinitionIndex = 14353;

class FCCOKILFKHE : public ::ENLFGHDEJCK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::OBEEHINOOJB*>*>* GIJMIHICEML; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCOKILFKHE__CTOR_OFFSET))(this);
	}

	::System::Void KDFJBPKFFHM(::LCPLAMCABAJ* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::LCPLAMCABAJ*))((::PBYTE)hIl2Cpp + FCCOKILFKHE_KDFJBPKFFHM_OFFSET))(this, NBDKIGEDLNN);
	}

	::System::Void EHNLOHPHEMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCOKILFKHE_EHNLOHPHEMC_OFFSET))(this);
	}

	::System::Boolean KGDMOGFOEIB(::System::Int32 CGCNECKLAHH, ::System::Collections::Generic::List_1<::OBEEHINOOJB*>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::OBEEHINOOJB*>*&))((::PBYTE)hIl2Cpp + FCCOKILFKHE_KGDMOGFOEIB_OFFSET))(this, CGCNECKLAHH, EFLDMFCPIEJ);
	}
};
