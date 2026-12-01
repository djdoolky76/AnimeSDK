#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDDNLDNLJDB.h"

class AKPPEAMDLEF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GLPBENMILGF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14542CE0)
#define GLPBENMILGF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14542F70)
#define GLPBENMILGF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14542EF0)
#define GLPBENMILGF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14543010)
#define GLPBENMILGF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14542CA0)
#define GLPBENMILGF__CTOR_OFFSET UNITYSDK_OFFSET(0x14542FC0)

inline static constexpr unsigned int GLPBENMILGF_TypeDefinitionIndex = 9329;

class GLPBENMILGF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::DDDNLDNLJDB KCEHKENCMFF; // 0x28
	::Il2CppArray<::AKPPEAMDLEF*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPBENMILGF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPBENMILGF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GLPBENMILGF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPBENMILGF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPBENMILGF_HLAKNAIHFME_OFFSET))(this);
	}

	::AKPPEAMDLEF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AKPPEAMDLEF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLPBENMILGF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
