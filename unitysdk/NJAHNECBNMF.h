#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKBDIABJGHA.h"

class OBEEHINOOJB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NJAHNECBNMF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D540880)
#define NJAHNECBNMF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D540B50)
#define NJAHNECBNMF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D540AB0)
#define NJAHNECBNMF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D540A40)
#define NJAHNECBNMF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D540A30)
#define NJAHNECBNMF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D540D10)
#define NJAHNECBNMF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D540840)
#define NJAHNECBNMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D540A90)

inline static constexpr unsigned int NJAHNECBNMF_TypeDefinitionIndex = 13423;

class NJAHNECBNMF
{
public:
	::FKBDIABJGHA KCEHKENCMFF; // 0x20
	::Il2CppArray<::OBEEHINOOJB*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAHNECBNMF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAHNECBNMF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NJAHNECBNMF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAHNECBNMF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAHNECBNMF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OBEEHINOOJB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OBEEHINOOJB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAHNECBNMF_HEOCKCBIPIM_OFFSET))(this);
	}

	::OBEEHINOOJB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OBEEHINOOJB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJAHNECBNMF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::OBEEHINOOJB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OBEEHINOOJB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJAHNECBNMF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
