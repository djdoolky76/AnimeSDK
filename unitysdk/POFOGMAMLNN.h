#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHMLIEKLAPE.h"

class KOLGDAIICPJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define POFOGMAMLNN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D26FC70)
#define POFOGMAMLNN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D26FE30)
#define POFOGMAMLNN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D26FE20)
#define POFOGMAMLNN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D26FEA0)
#define POFOGMAMLNN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D26FC30)
#define POFOGMAMLNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D26FE80)

inline static constexpr unsigned int POFOGMAMLNN_TypeDefinitionIndex = 12120;

class POFOGMAMLNN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::KOLGDAIICPJ*>* LHGKCHCNPEH; // 0x28
	::DHMLIEKLAPE KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POFOGMAMLNN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POFOGMAMLNN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + POFOGMAMLNN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POFOGMAMLNN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POFOGMAMLNN_HLAKNAIHFME_OFFSET))(this);
	}

	::KOLGDAIICPJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KOLGDAIICPJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + POFOGMAMLNN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
