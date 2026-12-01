#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPAJDEHFNFC.h"

class OBDCILJJHIA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EOPNFDDJKKK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174F6BC0)
#define EOPNFDDJKKK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174F6E50)
#define EOPNFDDJKKK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174F6DD0)
#define EOPNFDDJKKK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174F6EF0)
#define EOPNFDDJKKK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174F6B80)
#define EOPNFDDJKKK__CTOR_OFFSET UNITYSDK_OFFSET(0x174F6EA0)

inline static constexpr unsigned int EOPNFDDJKKK_TypeDefinitionIndex = 11330;

class EOPNFDDJKKK
{
public:
	::Il2CppArray<::OBDCILJJHIA*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::EPAJDEHFNFC KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPNFDDJKKK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPNFDDJKKK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EOPNFDDJKKK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPNFDDJKKK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPNFDDJKKK_HLAKNAIHFME_OFFSET))(this);
	}

	::OBDCILJJHIA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OBDCILJJHIA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOPNFDDJKKK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
