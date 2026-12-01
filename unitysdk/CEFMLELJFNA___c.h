#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HBCPCBDJODE;
class JOGNOKHBPEL;

#define CEFMLELJFNA___C_BLIKOCMIJGB_OFFSET UNITYSDK_OFFSET(0x18F56310)
#define CEFMLELJFNA___C_MKPAMMFIDIA_OFFSET UNITYSDK_OFFSET(0x18F56320)
#define CEFMLELJFNA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F562C0)
#define CEFMLELJFNA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18F56300)

inline static constexpr unsigned int CEFMLELJFNA___c_TypeDefinitionIndex = 41167;

class CEFMLELJFNA___c : public ::System::Object
{
public:
	static ::HBCPCBDJODE** StaticGet___9__88_2()
	{
		return (::HBCPCBDJODE**)Il2CppClass::FromTypeDefinitionIndex(CEFMLELJFNA___c_TypeDefinitionIndex)->GetStaticField(0x32B10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CEFMLELJFNA___c_TypeDefinitionIndex)->GetStaticField(0x32B18);
	}
	static ::JOGNOKHBPEL** StaticGet___9__88_1()
	{
		return (::JOGNOKHBPEL**)Il2CppClass::FromTypeDefinitionIndex(CEFMLELJFNA___c_TypeDefinitionIndex)->GetStaticField(0x32B20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CEFMLELJFNA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEFMLELJFNA___C__CTOR_OFFSET))(this);
	}

	::System::Void BLIKOCMIJGB(::System::UInt32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CEFMLELJFNA___C_BLIKOCMIJGB_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void MKPAMMFIDIA(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CEFMLELJFNA___C_MKPAMMFIDIA_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
	}
};
