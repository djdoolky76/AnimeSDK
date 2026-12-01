#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKPCDHKDPKL.h"

class LPMKPBJIOCJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CNJMAGKMEGL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190B5A00)
#define CNJMAGKMEGL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190B5C90)
#define CNJMAGKMEGL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190B5C10)
#define CNJMAGKMEGL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190B5D30)
#define CNJMAGKMEGL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190B59C0)
#define CNJMAGKMEGL__CTOR_OFFSET UNITYSDK_OFFSET(0x190B5CE0)

inline static constexpr unsigned int CNJMAGKMEGL_TypeDefinitionIndex = 11349;

class CNJMAGKMEGL
{
public:
	::PKPCDHKDPKL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::LPMKPBJIOCJ*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJMAGKMEGL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJMAGKMEGL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CNJMAGKMEGL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJMAGKMEGL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJMAGKMEGL_HLAKNAIHFME_OFFSET))(this);
	}

	::LPMKPBJIOCJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LPMKPBJIOCJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNJMAGKMEGL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
