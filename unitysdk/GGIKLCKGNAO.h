#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJDLFOEODCL.h"

class DLAJJJCPLPB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GGIKLCKGNAO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x177FCDC0)
#define GGIKLCKGNAO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x177FD050)
#define GGIKLCKGNAO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x177FCFD0)
#define GGIKLCKGNAO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x177FD0F0)
#define GGIKLCKGNAO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x177FCD80)
#define GGIKLCKGNAO__CTOR_OFFSET UNITYSDK_OFFSET(0x177FD0A0)

inline static constexpr unsigned int GGIKLCKGNAO_TypeDefinitionIndex = 13485;

class GGIKLCKGNAO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::DLAJJJCPLPB*>* LHGKCHCNPEH; // 0x28
	::DJDLFOEODCL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIKLCKGNAO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIKLCKGNAO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GGIKLCKGNAO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIKLCKGNAO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIKLCKGNAO_HLAKNAIHFME_OFFSET))(this);
	}

	::DLAJJJCPLPB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DLAJJJCPLPB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGIKLCKGNAO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
