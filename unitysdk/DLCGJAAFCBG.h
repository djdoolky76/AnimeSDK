#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBIIDLBJBPO.h"

class APPAIPLBDHO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DLCGJAAFCBG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18618F90)
#define DLCGJAAFCBG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18619220)
#define DLCGJAAFCBG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x186191A0)
#define DLCGJAAFCBG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x186192C0)
#define DLCGJAAFCBG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18618F50)
#define DLCGJAAFCBG__CTOR_OFFSET UNITYSDK_OFFSET(0x18619270)

inline static constexpr unsigned int DLCGJAAFCBG_TypeDefinitionIndex = 14979;

class DLCGJAAFCBG
{
public:
	::Il2CppArray<::APPAIPLBDHO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::GBIIDLBJBPO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCGJAAFCBG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCGJAAFCBG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DLCGJAAFCBG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCGJAAFCBG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCGJAAFCBG_HLAKNAIHFME_OFFSET))(this);
	}

	::APPAIPLBDHO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::APPAIPLBDHO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DLCGJAAFCBG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
