#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

#define GONDONCGMMN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x77C020)

inline static constexpr unsigned int GONDONCGMMN_TypeDefinitionIndex = 58594;

struct alignas(8) GONDONCGMMN
{
	::Unity::Collections::NativeArray_1<::System::Single> BLNFDCNFGBH; // 0x10
	::System::Byte _padding0[0x8];
	::System::Int32 MJJGFKPAADE; // 0x20
	::System::Byte _padding1[0x4];
	::Unity::Collections::NativeArray_1<::System::Single> HDNFPCPKEHO; // 0x28
	::System::Byte _padding2[0x8];
	::Unity::Collections::NativeArray_1<::System::Single> KPIGKLOCDEM; // 0x38
	::System::Byte _padding3[0x8];
	::System::Int32 KIGDPBDABON; // 0x48
	::System::Int32 NPNGPGKDONC; // 0x4C
	::Unity::Collections::NativeArray_1<::System::Single> EFAJLOLMIEH; // 0x50
	::System::Byte _padding4[0x8];
	::Unity::Collections::NativeArray_1<::System::Single> KFLJKCPBIHH; // 0x60
	::System::Byte _padding5[0x8];
	::System::Int32 BBLNFKHGFNO; // 0x70
	::System::Int32 FHEIGOIFHII; // 0x74
	::System::Single HGNDKKCCGDM; // 0x78
	::System::Single GAHNPKNHOFM; // 0x7C
	::System::Single CLIEBICKGHC; // 0x80
	::System::Single NHBMMOMAJCD; // 0x84
	::System::Single EINLJDKICCP; // 0x88
	::System::Single HLGKAGNIONL; // 0x8C
	::System::Single HEBHPAFCKOH; // 0x90

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONDONCGMMN_DISPOSE_OFFSET))(this);
	}
};
