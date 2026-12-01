#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIOMCADDIKL.h"

class BLDCLABDCKK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BNDJNDEEGLH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190A9A90)
#define BNDJNDEEGLH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190A9E60)
#define BNDJNDEEGLH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190A9DC0)
#define BNDJNDEEGLH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190A9D20)
#define BNDJNDEEGLH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190A9CA0)
#define BNDJNDEEGLH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190A9A50)
#define BNDJNDEEGLH__CTOR_OFFSET UNITYSDK_OFFSET(0x190A9D70)

inline static constexpr unsigned int BNDJNDEEGLH_TypeDefinitionIndex = 17747;

class BNDJNDEEGLH
{
public:
	::Il2CppArray<::BLDCLABDCKK*>* LHGKCHCNPEH; // 0x20
	::CIOMCADDIKL KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJNDEEGLH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJNDEEGLH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BNDJNDEEGLH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJNDEEGLH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJNDEEGLH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BLDCLABDCKK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BLDCLABDCKK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJNDEEGLH_HEOCKCBIPIM_OFFSET))(this);
	}

	::BLDCLABDCKK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BLDCLABDCKK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNDJNDEEGLH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
