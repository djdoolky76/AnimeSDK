#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIOBEIKMJBC.h"

class ABDFLOPMKKJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PGHPDGIGCFL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F731AB0)
#define PGHPDGIGCFL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1F731DE0)
#define PGHPDGIGCFL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1F731FA0)
#define PGHPDGIGCFL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F731D40)
#define PGHPDGIGCFL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F731CC0)
#define PGHPDGIGCFL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F731A70)
#define PGHPDGIGCFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F731D90)

inline static constexpr unsigned int PGHPDGIGCFL_TypeDefinitionIndex = 15980;

class PGHPDGIGCFL
{
public:
	::GIOBEIKMJBC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::ABDFLOPMKKJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHPDGIGCFL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHPDGIGCFL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PGHPDGIGCFL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHPDGIGCFL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHPDGIGCFL_HLAKNAIHFME_OFFSET))(this);
	}

	::ABDFLOPMKKJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ABDFLOPMKKJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PGHPDGIGCFL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ABDFLOPMKKJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ABDFLOPMKKJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGHPDGIGCFL_HEOCKCBIPIM_OFFSET))(this);
	}
};
