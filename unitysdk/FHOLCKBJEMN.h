#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJKJCKMNDMF.h"

class HJDFJGEMMLG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FHOLCKBJEMN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19362750)
#define FHOLCKBJEMN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19362A20)
#define FHOLCKBJEMN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19362980)
#define FHOLCKBJEMN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19362910)
#define FHOLCKBJEMN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19362900)
#define FHOLCKBJEMN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19362710)
#define FHOLCKBJEMN__CTOR_OFFSET UNITYSDK_OFFSET(0x19362960)

inline static constexpr unsigned int FHOLCKBJEMN_TypeDefinitionIndex = 11681;

class FHOLCKBJEMN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::HJDFJGEMMLG*>* LHGKCHCNPEH; // 0x28
	::AJKJCKMNDMF KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHOLCKBJEMN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHOLCKBJEMN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FHOLCKBJEMN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHOLCKBJEMN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHOLCKBJEMN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HJDFJGEMMLG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HJDFJGEMMLG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHOLCKBJEMN_HEOCKCBIPIM_OFFSET))(this);
	}

	::HJDFJGEMMLG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HJDFJGEMMLG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHOLCKBJEMN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
