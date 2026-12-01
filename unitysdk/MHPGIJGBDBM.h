#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBGJLFOJLFN.h"

class JAKINEGIABK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MHPGIJGBDBM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB83600)
#define MHPGIJGBDBM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB83790)
#define MHPGIJGBDBM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB83780)
#define MHPGIJGBDBM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB83800)
#define MHPGIJGBDBM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB835C0)
#define MHPGIJGBDBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB837E0)

inline static constexpr unsigned int MHPGIJGBDBM_TypeDefinitionIndex = 15741;

class MHPGIJGBDBM
{
public:
	::Il2CppArray<::JAKINEGIABK*>* LHGKCHCNPEH; // 0x20
	::EBGJLFOJLFN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPGIJGBDBM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPGIJGBDBM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MHPGIJGBDBM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPGIJGBDBM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPGIJGBDBM_HLAKNAIHFME_OFFSET))(this);
	}

	::JAKINEGIABK* KEPAGLBPLBM(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::JAKINEGIABK*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MHPGIJGBDBM_KEPAGLBPLBM_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD);
	}
};
