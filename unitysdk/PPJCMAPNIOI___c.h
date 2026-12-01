#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
template <typename T> class HLGDDPACMML_1;

#define PPJCMAPNIOI___C_IGHPHJBECLG_OFFSET UNITYSDK_OFFSET(0x1C1B7870)
#define PPJCMAPNIOI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C1B7820)
#define PPJCMAPNIOI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1B7860)

inline static constexpr unsigned int PPJCMAPNIOI___c_TypeDefinitionIndex = 39455;

class PPJCMAPNIOI___c : public ::System::Object
{
public:
	static ::System::Func_3<::System::Single, ::HLGDDPACMML_1<::System::Single>*, ::System::Single>** StaticGet___9__11_0()
	{
		return (::System::Func_3<::System::Single, ::HLGDDPACMML_1<::System::Single>*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(PPJCMAPNIOI___c_TypeDefinitionIndex)->GetStaticField(0x516C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PPJCMAPNIOI___c_TypeDefinitionIndex)->GetStaticField(0x516C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPJCMAPNIOI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPJCMAPNIOI___C__CTOR_OFFSET))(this);
	}

	::System::Single IGHPHJBECLG(::System::Single JIFKLPMPILA, ::HLGDDPACMML_1<::System::Single>* NLIGAOIEMNM)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::HLGDDPACMML_1<::System::Single>*))((::PBYTE)hIl2Cpp + PPJCMAPNIOI___C_IGHPHJBECLG_OFFSET))(this, JIFKLPMPILA, NLIGAOIEMNM);
	}
};
