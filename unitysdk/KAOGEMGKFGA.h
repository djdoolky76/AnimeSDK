#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJFKPKHONGN.h"

class APGPFGKKIOK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KAOGEMGKFGA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C3AC20)
#define KAOGEMGKFGA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C3ADB0)
#define KAOGEMGKFGA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C3ADA0)
#define KAOGEMGKFGA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C3AE20)
#define KAOGEMGKFGA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C3ABE0)
#define KAOGEMGKFGA__CTOR_OFFSET UNITYSDK_OFFSET(0x17C3AE00)

inline static constexpr unsigned int KAOGEMGKFGA_TypeDefinitionIndex = 16675;

class KAOGEMGKFGA
{
public:
	::JJFKPKHONGN KCEHKENCMFF; // 0x20
	::Il2CppArray<::APGPFGKKIOK*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAOGEMGKFGA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAOGEMGKFGA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KAOGEMGKFGA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAOGEMGKFGA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAOGEMGKFGA_HLAKNAIHFME_OFFSET))(this);
	}

	::APGPFGKKIOK* KEPAGLBPLBM(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::APGPFGKKIOK*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KAOGEMGKFGA_KEPAGLBPLBM_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD);
	}
};
