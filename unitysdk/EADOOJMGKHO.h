#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLCILPBMIEB.h"

class CEPLAIGMMBL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EADOOJMGKHO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1535CD00)
#define EADOOJMGKHO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1535D0D0)
#define EADOOJMGKHO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1535D030)
#define EADOOJMGKHO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1535CF90)
#define EADOOJMGKHO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1535CF10)
#define EADOOJMGKHO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1535CCC0)
#define EADOOJMGKHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1535CFE0)

inline static constexpr unsigned int EADOOJMGKHO_TypeDefinitionIndex = 9250;

class EADOOJMGKHO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::CEPLAIGMMBL*>* LHGKCHCNPEH; // 0x28
	::OLCILPBMIEB KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EADOOJMGKHO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EADOOJMGKHO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EADOOJMGKHO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EADOOJMGKHO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EADOOJMGKHO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CEPLAIGMMBL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CEPLAIGMMBL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EADOOJMGKHO_HEOCKCBIPIM_OFFSET))(this);
	}

	::CEPLAIGMMBL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CEPLAIGMMBL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EADOOJMGKHO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
