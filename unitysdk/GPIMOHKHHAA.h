#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDABKNCHODL.h"
#include "unitysdk/GKKEFJOFGPB.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GPIMOHKHHAA_DAMKGPOKING_OFFSET UNITYSDK_OFFSET(0x1635AF90)
#define GPIMOHKHHAA_PBJAAGGGJMJ_OFFSET UNITYSDK_OFFSET(0x1635AF40)
#define GPIMOHKHHAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1635AB30)

inline static constexpr unsigned int GPIMOHKHHAA_TypeDefinitionIndex = 13885;

class GPIMOHKHHAA : public ::EDABKNCHODL
{
public:
	::Il2CppArray<::System::UInt64>* NEGIGGBOELC; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* AICELBKDEDN; // 0x40
	::System::Single NDENNIHIHLB; // 0x48
	::System::Single PDOJJNMFEHJ; // 0x4C
	::System::Single IEJKDLCCCKP; // 0x50

	::System::Void _ctor(::GKKEFJOFGPB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GKKEFJOFGPB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GPIMOHKHHAA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean DAMKGPOKING(::Il2CppArray<::System::UInt64>* JIMDDOJIIML, ::System::Int32 KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::UInt64>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPIMOHKHHAA_DAMKGPOKING_OFFSET))(this, JIMDDOJIIML, KDGLIEKCDJB);
	}

	::System::Void PBJAAGGGJMJ(::Il2CppArray<::System::UInt64>* JIMDDOJIIML, ::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt64>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPIMOHKHHAA_PBJAAGGGJMJ_OFFSET))(this, JIMDDOJIIML, OBJKBCHDNNO);
	}
};
