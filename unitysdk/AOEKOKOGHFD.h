#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDGLIBKAKPC.h"

class EKOCAJEDNOB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AOEKOKOGHFD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1909B690)
#define AOEKOKOGHFD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1909B920)
#define AOEKOKOGHFD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1909B8A0)
#define AOEKOKOGHFD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1909B970)
#define AOEKOKOGHFD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1909B650)
#define AOEKOKOGHFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1909B600)

inline static constexpr unsigned int AOEKOKOGHFD_TypeDefinitionIndex = 16029;

class AOEKOKOGHFD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::EKOCAJEDNOB*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::HDGLIBKAKPC KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOEKOKOGHFD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOEKOKOGHFD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AOEKOKOGHFD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOEKOKOGHFD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOEKOKOGHFD_HLAKNAIHFME_OFFSET))(this);
	}

	::EKOCAJEDNOB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EKOCAJEDNOB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AOEKOKOGHFD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
