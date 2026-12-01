#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEFPJGLBKGK.h"

class ODKJJOFDFDE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JKKLALGOAOP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17824E90)
#define JKKLALGOAOP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17825340)
#define JKKLALGOAOP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x178252A0)
#define JKKLALGOAOP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17825050)
#define JKKLALGOAOP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17825040)
#define JKKLALGOAOP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x178250C0)
#define JKKLALGOAOP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17824E50)
#define JKKLALGOAOP__CTOR_OFFSET UNITYSDK_OFFSET(0x178250A0)

inline static constexpr unsigned int JKKLALGOAOP_TypeDefinitionIndex = 14442;

class JKKLALGOAOP
{
public:
	::Il2CppArray<::ODKJJOFDFDE*>* LHGKCHCNPEH; // 0x20
	::AEFPJGLBKGK KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKLALGOAOP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKLALGOAOP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JKKLALGOAOP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKLALGOAOP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKLALGOAOP_HLAKNAIHFME_OFFSET))(this);
	}

	::ODKJJOFDFDE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ODKJJOFDFDE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKKLALGOAOP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ODKJJOFDFDE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ODKJJOFDFDE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKLALGOAOP_HEOCKCBIPIM_OFFSET))(this);
	}

	::ODKJJOFDFDE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ODKJJOFDFDE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKKLALGOAOP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
