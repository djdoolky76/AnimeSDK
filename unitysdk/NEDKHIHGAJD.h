#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMKEPDHLDGC.h"

class MBBHEGJBKKH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NEDKHIHGAJD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D7F8220)
#define NEDKHIHGAJD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D7F84B0)
#define NEDKHIHGAJD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D7F8430)
#define NEDKHIHGAJD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D7F8550)
#define NEDKHIHGAJD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D7F81E0)
#define NEDKHIHGAJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7F8500)

inline static constexpr unsigned int NEDKHIHGAJD_TypeDefinitionIndex = 13454;

class NEDKHIHGAJD
{
public:
	::Il2CppArray<::MBBHEGJBKKH*>* LHGKCHCNPEH; // 0x20
	::DMKEPDHLDGC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDKHIHGAJD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDKHIHGAJD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEDKHIHGAJD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDKHIHGAJD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDKHIHGAJD_HLAKNAIHFME_OFFSET))(this);
	}

	::MBBHEGJBKKH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MBBHEGJBKKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEDKHIHGAJD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
