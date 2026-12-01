#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNCLHOANHIN.h"

class CPBGNBKPOIJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JDGILJFFGMO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D4BF60)
#define JDGILJFFGMO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D4C190)
#define JDGILJFFGMO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D4C350)
#define JDGILJFFGMO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D4C120)
#define JDGILJFFGMO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D4C110)
#define JDGILJFFGMO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D4C3F0)
#define JDGILJFFGMO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D4BF20)
#define JDGILJFFGMO__CTOR_OFFSET UNITYSDK_OFFSET(0x18D4C170)

inline static constexpr unsigned int JDGILJFFGMO_TypeDefinitionIndex = 10336;

class JDGILJFFGMO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::CNCLHOANHIN KCEHKENCMFF; // 0x28
	::Il2CppArray<::CPBGNBKPOIJ*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGILJFFGMO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGILJFFGMO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JDGILJFFGMO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGILJFFGMO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGILJFFGMO_HLAKNAIHFME_OFFSET))(this);
	}

	::CPBGNBKPOIJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CPBGNBKPOIJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDGILJFFGMO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CPBGNBKPOIJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CPBGNBKPOIJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGILJFFGMO_HEOCKCBIPIM_OFFSET))(this);
	}

	::CPBGNBKPOIJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CPBGNBKPOIJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDGILJFFGMO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
