#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNHOMGIPCNF.h"
#include "unitysdk/NFGKKPDJMBA.h"

class OGCEOLDAOHM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KKJEAMLHDJI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1771BF70)
#define KKJEAMLHDJI_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1771C200)
#define KKJEAMLHDJI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1771C210)
#define KKJEAMLHDJI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1771C180)
#define KKJEAMLHDJI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1771C260)
#define KKJEAMLHDJI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1771BF30)
#define KKJEAMLHDJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1771BEE0)

inline static constexpr unsigned int KKJEAMLHDJI_TypeDefinitionIndex = 14744;

class KKJEAMLHDJI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::OGCEOLDAOHM*>* LHGKCHCNPEH; // 0x30
	::KNHOMGIPCNF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJEAMLHDJI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJEAMLHDJI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KKJEAMLHDJI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJEAMLHDJI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + KKJEAMLHDJI_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJEAMLHDJI_HLAKNAIHFME_OFFSET))(this);
	}

	::OGCEOLDAOHM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OGCEOLDAOHM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKJEAMLHDJI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
