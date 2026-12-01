#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OJFHBFEAEKM.h"

class BPFMOJLDBLG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LDBCAFNFLCL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1806FEE0)
#define LDBCAFNFLCL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x180701B0)
#define LDBCAFNFLCL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18070110)
#define LDBCAFNFLCL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x180700A0)
#define LDBCAFNFLCL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18070090)
#define LDBCAFNFLCL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1806FEA0)
#define LDBCAFNFLCL__CTOR_OFFSET UNITYSDK_OFFSET(0x180700F0)

inline static constexpr unsigned int LDBCAFNFLCL_TypeDefinitionIndex = 13049;

class LDBCAFNFLCL
{
public:
	::Il2CppArray<::BPFMOJLDBLG*>* LHGKCHCNPEH; // 0x20
	::OJFHBFEAEKM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBCAFNFLCL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBCAFNFLCL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LDBCAFNFLCL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBCAFNFLCL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBCAFNFLCL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BPFMOJLDBLG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BPFMOJLDBLG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBCAFNFLCL_HEOCKCBIPIM_OFFSET))(this);
	}

	::BPFMOJLDBLG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BPFMOJLDBLG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LDBCAFNFLCL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
