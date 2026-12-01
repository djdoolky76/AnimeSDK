#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLPJBBICPCH.h"

class ELLJKMABKOA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NBBOAJAMHKG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB351F0)
#define NBBOAJAMHKG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB35380)
#define NBBOAJAMHKG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB35370)
#define NBBOAJAMHKG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB353D0)
#define NBBOAJAMHKG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB351B0)
#define NBBOAJAMHKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB35190)

inline static constexpr unsigned int NBBOAJAMHKG_TypeDefinitionIndex = 16372;

class NBBOAJAMHKG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x20
	::JLPJBBICPCH KCEHKENCMFF; // 0x28
	::Il2CppArray<::ELLJKMABKOA*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBOAJAMHKG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBOAJAMHKG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NBBOAJAMHKG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBOAJAMHKG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBOAJAMHKG_HLAKNAIHFME_OFFSET))(this);
	}

	::ELLJKMABKOA* KEPAGLBPLBM(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::ELLJKMABKOA*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NBBOAJAMHKG_KEPAGLBPLBM_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD);
	}
};
