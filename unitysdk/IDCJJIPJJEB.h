#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IDCJJIPJJEB_KADIKFFHJFE.h"

class FLIAIFKGEGI;

#define IDCJJIPJJEB_DKKLMOFLFJO_OFFSET UNITYSDK_OFFSET(0x11BA8F50)
#define IDCJJIPJJEB_DNEABFKIAHH_OFFSET UNITYSDK_OFFSET(0x11BA8770)
#define IDCJJIPJJEB_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x11BA8630)
#define IDCJJIPJJEB_JLLNCDDONEF_OFFSET UNITYSDK_OFFSET(0x11BA85B0)
#define IDCJJIPJJEB_LPBLMDIFHDA_OFFSET UNITYSDK_OFFSET(0x11BA88E0)
#define IDCJJIPJJEB__CTOR_OFFSET UNITYSDK_OFFSET(0x11BA85A0)

inline static constexpr unsigned int IDCJJIPJJEB_TypeDefinitionIndex = 58953;

class IDCJJIPJJEB : public ::System::Object
{
public:
	::System::Nullable_1<::System::Object*> EABKAHGPNOD; // 0x10
	::System::Byte _padding0[0x20];
	::System::Nullable_1<::System::Object*> IHKCBIMDEBC; // 0x38
	::System::Byte _padding1[0x20];
	::FLIAIFKGEGI* OGAAOBDNDMA; // 0x60
	::System::Boolean DKJMCAELDNI; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCJJIPJJEB__CTOR_OFFSET))(this);
	}

	::System::Void JLLNCDDONEF(::IDCJJIPJJEB_KADIKFFHJFE FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::IDCJJIPJJEB_KADIKFFHJFE))((::PBYTE)hIl2Cpp + IDCJJIPJJEB_JLLNCDDONEF_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void FHCPOAENJDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCJJIPJJEB_FHCPOAENJDB_OFFSET))(this);
	}

	::System::Void DKKLMOFLFJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCJJIPJJEB_DKKLMOFLFJO_OFFSET))(this);
	}

	::System::Boolean DNEABFKIAHH(::System::Nullable_1<::System::Object*> OCJPKDGEDCC, ::System::Nullable_1<::System::Object*> ENIMNEAAHJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Nullable_1<::System::Object*>, ::System::Nullable_1<::System::Object*>))((::PBYTE)hIl2Cpp + IDCJJIPJJEB_DNEABFKIAHH_OFFSET))(this, OCJPKDGEDCC, ENIMNEAAHJB);
	}

	::System::Void LPBLMDIFHDA(::System::Nullable_1<::System::Object*> BPKIHACPHIH, ::System::Nullable_1<::System::Object*> EDBBDLOKAPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Object*>, ::System::Nullable_1<::System::Object*>))((::PBYTE)hIl2Cpp + IDCJJIPJJEB_LPBLMDIFHDA_OFFSET))(this, BPKIHACPHIH, EDBBDLOKAPD);
	}
};
