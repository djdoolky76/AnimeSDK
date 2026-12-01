#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOFIDDDEGNE.h"

class MINJDMNAOLG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OAFJBHEFICK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0C9120)
#define OAFJBHEFICK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0C93B0)
#define OAFJBHEFICK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0C9330)
#define OAFJBHEFICK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E0C9450)
#define OAFJBHEFICK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0C90E0)
#define OAFJBHEFICK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C9400)

inline static constexpr unsigned int OAFJBHEFICK_TypeDefinitionIndex = 17987;

class OAFJBHEFICK
{
public:
	::Il2CppArray<::MINJDMNAOLG*>* LHGKCHCNPEH; // 0x20
	::AOFIDDDEGNE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAFJBHEFICK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAFJBHEFICK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OAFJBHEFICK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAFJBHEFICK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAFJBHEFICK_HLAKNAIHFME_OFFSET))(this);
	}

	::MINJDMNAOLG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MINJDMNAOLG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OAFJBHEFICK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
