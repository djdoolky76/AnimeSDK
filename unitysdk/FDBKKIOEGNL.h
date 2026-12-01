#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPHHMCLPICL.h"

class KGAEGGJLLHK;
class LDHKBIOKHDM;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FDBKKIOEGNL_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x184CB8C0)
#define FDBKKIOEGNL_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x184CB500)
#define FDBKKIOEGNL__CTOR_OFFSET UNITYSDK_OFFSET(0x184CBB90)

inline static constexpr unsigned int FDBKKIOEGNL_TypeDefinitionIndex = 61435;

class FDBKKIOEGNL : public ::IPHHMCLPICL
{
public:
	::System::Collections::Generic::Dictionary_2<::KGAEGGJLLHK*, ::LDHKBIOKHDM*>* PLELHDFPJHN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBKKIOEGNL__CTOR_OFFSET))(this);
	}

	::System::Void OOEFFNHLOAH(::KGAEGGJLLHK* NLIGAOIEMNM, ::System::Int32 HNOLANBFBCB)
	{
		return ((::System::Void(*)(::PVOID, ::KGAEGGJLLHK*, ::System::Int32))((::PBYTE)hIl2Cpp + FDBKKIOEGNL_OOEFFNHLOAH_OFFSET))(this, NLIGAOIEMNM, HNOLANBFBCB);
	}

	::System::Void FOMLABKAFGI(::KGAEGGJLLHK* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::KGAEGGJLLHK*))((::PBYTE)hIl2Cpp + FDBKKIOEGNL_FOMLABKAFGI_OFFSET))(this, NLIGAOIEMNM);
	}
};
