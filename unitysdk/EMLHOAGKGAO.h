#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLBEFEFNCGN.h"

class JECEEFDNKAD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EMLHOAGKGAO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1A6C4C40)
#define EMLHOAGKGAO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1A6C4F10)
#define EMLHOAGKGAO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1A6C4E70)
#define EMLHOAGKGAO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1A6C4E00)
#define EMLHOAGKGAO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1A6C4DF0)
#define EMLHOAGKGAO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1A6C4C00)
#define EMLHOAGKGAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6C4E50)

inline static constexpr unsigned int EMLHOAGKGAO_TypeDefinitionIndex = 17866;

class EMLHOAGKGAO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::KLBEFEFNCGN KCEHKENCMFF; // 0x28
	::Il2CppArray<::JECEEFDNKAD*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLHOAGKGAO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLHOAGKGAO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EMLHOAGKGAO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLHOAGKGAO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLHOAGKGAO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JECEEFDNKAD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JECEEFDNKAD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLHOAGKGAO_HEOCKCBIPIM_OFFSET))(this);
	}

	::JECEEFDNKAD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JECEEFDNKAD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMLHOAGKGAO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
