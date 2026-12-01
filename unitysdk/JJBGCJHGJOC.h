#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCNEBHEGMLL.h"

class AMKPMMIKLJN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JJBGCJHGJOC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17443D80)
#define JJBGCJHGJOC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17443F40)
#define JJBGCJHGJOC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17443F30)
#define JJBGCJHGJOC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17443FB0)
#define JJBGCJHGJOC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17443D40)
#define JJBGCJHGJOC__CTOR_OFFSET UNITYSDK_OFFSET(0x17443F90)

inline static constexpr unsigned int JJBGCJHGJOC_TypeDefinitionIndex = 14373;

class JJBGCJHGJOC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::GCNEBHEGMLL KCEHKENCMFF; // 0x28
	::Il2CppArray<::AMKPMMIKLJN*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBGCJHGJOC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBGCJHGJOC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JJBGCJHGJOC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBGCJHGJOC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBGCJHGJOC_HLAKNAIHFME_OFFSET))(this);
	}

	::AMKPMMIKLJN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AMKPMMIKLJN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJBGCJHGJOC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
