#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLEMNFKGJMM.h"
#include "unitysdk/System/ValueTuple_2.h"

class PPGPNPBBDDI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IBKPFPNGDDI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18238A70)
#define IBKPFPNGDDI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18238CD0)
#define IBKPFPNGDDI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18238C50)
#define IBKPFPNGDDI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18238D20)
#define IBKPFPNGDDI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18238A30)
#define IBKPFPNGDDI__CTOR_OFFSET UNITYSDK_OFFSET(0x182389E0)

inline static constexpr unsigned int IBKPFPNGDDI_TypeDefinitionIndex = 10514;

class IBKPFPNGDDI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x20
	::FLEMNFKGJMM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::PPGPNPBBDDI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKPFPNGDDI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKPFPNGDDI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IBKPFPNGDDI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKPFPNGDDI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKPFPNGDDI_HLAKNAIHFME_OFFSET))(this);
	}

	::PPGPNPBBDDI* KEPAGLBPLBM(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::PPGPNPBBDDI*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IBKPFPNGDDI_KEPAGLBPLBM_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD);
	}
};
