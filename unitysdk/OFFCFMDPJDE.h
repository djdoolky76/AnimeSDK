#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGPAPCFGMBG.h"

class MLONDHLNOPP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OFFCFMDPJDE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB8A400)
#define OFFCFMDPJDE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB8A690)
#define OFFCFMDPJDE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB8A610)
#define OFFCFMDPJDE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB8A3C0)
#define OFFCFMDPJDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB8A6E0)

inline static constexpr unsigned int OFFCFMDPJDE_TypeDefinitionIndex = 14108;

class OFFCFMDPJDE
{
public:
	::Il2CppArray<::MLONDHLNOPP*>* LHGKCHCNPEH; // 0x20
	::HGPAPCFGMBG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFCFMDPJDE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFCFMDPJDE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OFFCFMDPJDE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFCFMDPJDE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFCFMDPJDE_HLAKNAIHFME_OFFSET))(this);
	}
};
