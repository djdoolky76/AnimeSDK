#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDBPCDBDMEP.h"

class HNANFNJFKDF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CMHJGIIFKKG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F84A00)
#define CMHJGIIFKKG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F84C90)
#define CMHJGIIFKKG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F84C10)
#define CMHJGIIFKKG_IPPCJHDAOFA_OFFSET UNITYSDK_OFFSET(0x17F85220)
#define CMHJGIIFKKG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F84D80)
#define CMHJGIIFKKG_LHANNECPBEO_OFFSET UNITYSDK_OFFSET(0x17F84D30)
#define CMHJGIIFKKG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F849C0)
#define CMHJGIIFKKG__CTOR_OFFSET UNITYSDK_OFFSET(0x17F84CE0)

inline static constexpr unsigned int CMHJGIIFKKG_TypeDefinitionIndex = 17699;

class CMHJGIIFKKG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::HNANFNJFKDF*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::LDBPCDBDMEP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHJGIIFKKG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHJGIIFKKG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CMHJGIIFKKG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHJGIIFKKG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHJGIIFKKG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Int64 LHANNECPBEO(::System::Int32 JNLKHNMEPEO, ::System::Int32 AAOMMKOIGBG)
	{
		return ((::System::Int64(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CMHJGIIFKKG_LHANNECPBEO_OFFSET))(this, JNLKHNMEPEO, AAOMMKOIGBG);
	}

	::System::Int64 IPPCJHDAOFA(::System::Int32 JNLKHNMEPEO, ::System::Int32 AAOMMKOIGBG)
	{
		return ((::System::Int64(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CMHJGIIFKKG_IPPCJHDAOFA_OFFSET))(this, JNLKHNMEPEO, AAOMMKOIGBG);
	}

	::HNANFNJFKDF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HNANFNJFKDF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMHJGIIFKKG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
