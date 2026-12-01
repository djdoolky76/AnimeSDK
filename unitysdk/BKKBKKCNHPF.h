#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDOBAKPMFGN.h"

class FKLEKCIBCCO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BKKBKKCNHPF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174DAD00)
#define BKKBKKCNHPF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174DAFD0)
#define BKKBKKCNHPF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174DAF30)
#define BKKBKKCNHPF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174DAEC0)
#define BKKBKKCNHPF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174DAEB0)
#define BKKBKKCNHPF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174DB190)
#define BKKBKKCNHPF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174DACC0)
#define BKKBKKCNHPF__CTOR_OFFSET UNITYSDK_OFFSET(0x174DAF10)

inline static constexpr unsigned int BKKBKKCNHPF_TypeDefinitionIndex = 17295;

class BKKBKKCNHPF
{
public:
	::Il2CppArray<::FKLEKCIBCCO*>* LHGKCHCNPEH; // 0x20
	::GDOBAKPMFGN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKBKKCNHPF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKBKKCNHPF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BKKBKKCNHPF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKBKKCNHPF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKBKKCNHPF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FKLEKCIBCCO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FKLEKCIBCCO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKBKKCNHPF_HEOCKCBIPIM_OFFSET))(this);
	}

	::FKLEKCIBCCO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FKLEKCIBCCO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKKBKKCNHPF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::FKLEKCIBCCO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FKLEKCIBCCO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKKBKKCNHPF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
