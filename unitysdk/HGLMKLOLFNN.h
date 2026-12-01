#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJONMNJHDCM.h"

class ABAMIODCBLL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HGLMKLOLFNN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB8CB40)
#define HGLMKLOLFNN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB8CDD0)
#define HGLMKLOLFNN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB8CD50)
#define HGLMKLOLFNN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB8CE70)
#define HGLMKLOLFNN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB8CB00)
#define HGLMKLOLFNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB8CE20)

inline static constexpr unsigned int HGLMKLOLFNN_TypeDefinitionIndex = 13294;

class HGLMKLOLFNN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::HJONMNJHDCM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::ABAMIODCBLL*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLMKLOLFNN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLMKLOLFNN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HGLMKLOLFNN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLMKLOLFNN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLMKLOLFNN_HLAKNAIHFME_OFFSET))(this);
	}

	::ABAMIODCBLL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ABAMIODCBLL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HGLMKLOLFNN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
