#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APOIHPLAOGK.h"

class CGPPDIHINAJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NMDEOFHAFHL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7B4BB0)
#define NMDEOFHAFHL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7B4D70)
#define NMDEOFHAFHL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7B4D60)
#define NMDEOFHAFHL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7B4DE0)
#define NMDEOFHAFHL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7B4B70)
#define NMDEOFHAFHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B4DC0)

inline static constexpr unsigned int NMDEOFHAFHL_TypeDefinitionIndex = 14266;

class NMDEOFHAFHL
{
public:
	::Il2CppArray<::CGPPDIHINAJ*>* LHGKCHCNPEH; // 0x20
	::APOIHPLAOGK KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDEOFHAFHL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDEOFHAFHL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NMDEOFHAFHL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDEOFHAFHL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDEOFHAFHL_HLAKNAIHFME_OFFSET))(this);
	}

	::CGPPDIHINAJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CGPPDIHINAJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMDEOFHAFHL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
