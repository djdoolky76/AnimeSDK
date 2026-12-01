#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFCKELPJCCC.h"

class HEFNOGKENAD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EMJFGPJCAKH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17B04380)
#define EMJFGPJCAKH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17B046B0)
#define EMJFGPJCAKH_GGGCGOAKBAK_OFFSET UNITYSDK_OFFSET(0x17B04870)
#define EMJFGPJCAKH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17B04A70)
#define EMJFGPJCAKH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17B04610)
#define EMJFGPJCAKH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17B04590)
#define EMJFGPJCAKH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17B04340)
#define EMJFGPJCAKH__CTOR_OFFSET UNITYSDK_OFFSET(0x17B04660)

inline static constexpr unsigned int EMJFGPJCAKH_TypeDefinitionIndex = 13678;

class EMJFGPJCAKH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::BFCKELPJCCC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::HEFNOGKENAD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJFGPJCAKH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJFGPJCAKH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EMJFGPJCAKH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJFGPJCAKH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJFGPJCAKH_HLAKNAIHFME_OFFSET))(this);
	}

	::HEFNOGKENAD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HEFNOGKENAD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMJFGPJCAKH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::HEFNOGKENAD* GGGCGOAKBAK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HEFNOGKENAD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMJFGPJCAKH_GGGCGOAKBAK_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HEFNOGKENAD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HEFNOGKENAD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJFGPJCAKH_HEOCKCBIPIM_OFFSET))(this);
	}
};
