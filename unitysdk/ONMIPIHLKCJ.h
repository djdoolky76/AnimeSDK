#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOKIOGJGFKI.h"

class BOGIIICPPKL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ONMIPIHLKCJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E796DE0)
#define ONMIPIHLKCJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E797070)
#define ONMIPIHLKCJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E796FF0)
#define ONMIPIHLKCJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E797110)
#define ONMIPIHLKCJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E796DA0)
#define ONMIPIHLKCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7970C0)

inline static constexpr unsigned int ONMIPIHLKCJ_TypeDefinitionIndex = 15455;

class ONMIPIHLKCJ
{
public:
	::NOKIOGJGFKI KCEHKENCMFF; // 0x20
	::Il2CppArray<::BOGIIICPPKL*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMIPIHLKCJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMIPIHLKCJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ONMIPIHLKCJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMIPIHLKCJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMIPIHLKCJ_HLAKNAIHFME_OFFSET))(this);
	}

	::BOGIIICPPKL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BOGIIICPPKL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONMIPIHLKCJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
