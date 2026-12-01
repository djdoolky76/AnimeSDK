#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLCDLDONFCF.h"

class IEPGDKLHOCB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GCKFPDAFACG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17505320)
#define GCKFPDAFACG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x175055B0)
#define GCKFPDAFACG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17505530)
#define GCKFPDAFACG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17505650)
#define GCKFPDAFACG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x175052E0)
#define GCKFPDAFACG__CTOR_OFFSET UNITYSDK_OFFSET(0x17505600)

inline static constexpr unsigned int GCKFPDAFACG_TypeDefinitionIndex = 11926;

class GCKFPDAFACG
{
public:
	::DLCDLDONFCF KCEHKENCMFF; // 0x20
	::Il2CppArray<::IEPGDKLHOCB*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKFPDAFACG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKFPDAFACG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GCKFPDAFACG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKFPDAFACG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKFPDAFACG_HLAKNAIHFME_OFFSET))(this);
	}

	::IEPGDKLHOCB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IEPGDKLHOCB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GCKFPDAFACG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
