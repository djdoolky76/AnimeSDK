#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

class JCLOKDEPJPI;
class NKJICLNFIKF;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CJCJMPNJHOK_ANPCIFBLBOD_OFFSET UNITYSDK_OFFSET(0x184AA910)
#define CJCJMPNJHOK_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x184AA3C0)
#define CJCJMPNJHOK_FEKJOADKDLE_OFFSET UNITYSDK_OFFSET(0x184AA1F0)
#define CJCJMPNJHOK_GJOEODLOOJI_OFFSET UNITYSDK_OFFSET(0x184AA9B0)
#define CJCJMPNJHOK_HMGBPLFLPLI_OFFSET UNITYSDK_OFFSET(0x184AA0C0)
#define CJCJMPNJHOK_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x184A99D0)
#define CJCJMPNJHOK_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x184AA880)
#define CJCJMPNJHOK_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x184AA7E0)
#define CJCJMPNJHOK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x184A9890)
#define CJCJMPNJHOK__CTOR_OFFSET UNITYSDK_OFFSET(0x184AA630)

inline static constexpr unsigned int CJCJMPNJHOK_TypeDefinitionIndex = 94957;

class CJCJMPNJHOK : public ::PPIELFNCOMP
{
public:
	::System::Collections::Generic::HashSet_1<::JCLOKDEPJPI*>* MPCOFAABOJC; // 0x38
	::System::Collections::Generic::HashSet_1<::JCLOKDEPJPI*>* HHEHKMPJICC; // 0x40
	::System::Boolean ACLFMBKPNHB; // 0x48
	::System::Byte _padding0[0x3];
	::System::Int32 NGLKBLOIOCL; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJMPNJHOK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJMPNJHOK_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJMPNJHOK_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJMPNJHOK_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJMPNJHOK_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJMPNJHOK_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Void FEKJOADKDLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJMPNJHOK_FEKJOADKDLE_OFFSET))(this);
	}

	::System::Void HMGBPLFLPLI(::NKJICLNFIKF* HFPALBLPPOO, ::System::Int32 POHNJGLLFEO)
	{
		return ((::System::Void(*)(::PVOID, ::NKJICLNFIKF*, ::System::Int32))((::PBYTE)hIl2Cpp + CJCJMPNJHOK_HMGBPLFLPLI_OFFSET))(this, HFPALBLPPOO, POHNJGLLFEO);
	}

	::System::Boolean ANPCIFBLBOD(::JCLOKDEPJPI* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + CJCJMPNJHOK_ANPCIFBLBOD_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void GJOEODLOOJI(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJCJMPNJHOK_GJOEODLOOJI_OFFSET))(this, GFFMHPMPOKP);
	}
};
