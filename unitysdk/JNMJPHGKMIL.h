#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEAHNKNAMPE.h"

class DBEFPILNKPJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JNMJPHGKMIL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17711F70)
#define JNMJPHGKMIL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x177122A0)
#define JNMJPHGKMIL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17712460)
#define JNMJPHGKMIL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17712200)
#define JNMJPHGKMIL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17712180)
#define JNMJPHGKMIL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17711F30)
#define JNMJPHGKMIL__CTOR_OFFSET UNITYSDK_OFFSET(0x17712250)

inline static constexpr unsigned int JNMJPHGKMIL_TypeDefinitionIndex = 10643;

class JNMJPHGKMIL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::DBEFPILNKPJ*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::AEAHNKNAMPE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMJPHGKMIL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMJPHGKMIL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JNMJPHGKMIL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMJPHGKMIL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMJPHGKMIL_HLAKNAIHFME_OFFSET))(this);
	}

	::DBEFPILNKPJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DBEFPILNKPJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNMJPHGKMIL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DBEFPILNKPJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DBEFPILNKPJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMJPHGKMIL_HEOCKCBIPIM_OFFSET))(this);
	}
};
