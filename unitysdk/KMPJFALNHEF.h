#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGFFIGGFAHA.h"

class KMAKNIBBJCC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KMPJFALNHEF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158CD140)
#define KMPJFALNHEF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158CD3D0)
#define KMPJFALNHEF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158CD350)
#define KMPJFALNHEF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158CD470)
#define KMPJFALNHEF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158CD100)
#define KMPJFALNHEF__CTOR_OFFSET UNITYSDK_OFFSET(0x158CD420)

inline static constexpr unsigned int KMPJFALNHEF_TypeDefinitionIndex = 14590;

class KMPJFALNHEF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::KMAKNIBBJCC*>* LHGKCHCNPEH; // 0x30
	::AGFFIGGFAHA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPJFALNHEF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPJFALNHEF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KMPJFALNHEF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPJFALNHEF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPJFALNHEF_HLAKNAIHFME_OFFSET))(this);
	}

	::KMAKNIBBJCC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KMAKNIBBJCC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMPJFALNHEF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
