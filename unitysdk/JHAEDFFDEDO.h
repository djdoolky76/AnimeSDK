#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AODNIJLCPMO.h"

class NOEEPHBPPEP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JHAEDFFDEDO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1824A2D0)
#define JHAEDFFDEDO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1824A600)
#define JHAEDFFDEDO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1824AA20)
#define JHAEDFFDEDO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1824A560)
#define JHAEDFFDEDO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1824A4E0)
#define JHAEDFFDEDO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1824A7F0)
#define JHAEDFFDEDO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1824A290)
#define JHAEDFFDEDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1824A5B0)

inline static constexpr unsigned int JHAEDFFDEDO_TypeDefinitionIndex = 16689;

class JHAEDFFDEDO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::NOEEPHBPPEP*>* LHGKCHCNPEH; // 0x30
	::AODNIJLCPMO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEDFFDEDO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEDFFDEDO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JHAEDFFDEDO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEDFFDEDO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEDFFDEDO_HLAKNAIHFME_OFFSET))(this);
	}

	::NOEEPHBPPEP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NOEEPHBPPEP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHAEDFFDEDO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NOEEPHBPPEP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NOEEPHBPPEP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHAEDFFDEDO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NOEEPHBPPEP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NOEEPHBPPEP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAEDFFDEDO_HEOCKCBIPIM_OFFSET))(this);
	}
};
