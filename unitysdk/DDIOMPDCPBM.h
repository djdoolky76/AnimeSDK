#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPABCNEFEIK.h"

class HMGMLHIFDPD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DDIOMPDCPBM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F8C830)
#define DDIOMPDCPBM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F8CAC0)
#define DDIOMPDCPBM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F8CA40)
#define DDIOMPDCPBM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F8CB60)
#define DDIOMPDCPBM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F8C7F0)
#define DDIOMPDCPBM__CTOR_OFFSET UNITYSDK_OFFSET(0x17F8CB10)

inline static constexpr unsigned int DDIOMPDCPBM_TypeDefinitionIndex = 15487;

class DDIOMPDCPBM
{
public:
	::Il2CppArray<::HMGMLHIFDPD*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::BPABCNEFEIK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIOMPDCPBM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIOMPDCPBM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DDIOMPDCPBM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIOMPDCPBM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIOMPDCPBM_HLAKNAIHFME_OFFSET))(this);
	}

	::HMGMLHIFDPD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HMGMLHIFDPD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDIOMPDCPBM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
