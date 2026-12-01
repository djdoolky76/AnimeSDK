#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class INBFNMJMPPE;
class INBFNMJMPPE_PPCMOEPCAOK;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Func_1; }

#define GCCMGGFJMJI___C_CIJDICAODDA_OFFSET UNITYSDK_OFFSET(0x17782AD0)
#define GCCMGGFJMJI___C_EPDLIICCCBB_OFFSET UNITYSDK_OFFSET(0x17782AF0)
#define GCCMGGFJMJI___C_FLJIELFOLBB_OFFSET UNITYSDK_OFFSET(0x17782AC0)
#define GCCMGGFJMJI___C_LIIHJFGBAPO_OFFSET UNITYSDK_OFFSET(0x17782BC0)
#define GCCMGGFJMJI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17782A70)
#define GCCMGGFJMJI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17782AB0)

inline static constexpr unsigned int GCCMGGFJMJI___c_TypeDefinitionIndex = 72794;

class GCCMGGFJMJI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GCCMGGFJMJI___c_TypeDefinitionIndex)->GetStaticField(0x33800);
	}
	static ::System::Comparison_1<::INBFNMJMPPE*>** StaticGet___9__49_0()
	{
		return (::System::Comparison_1<::INBFNMJMPPE*>**)Il2CppClass::FromTypeDefinitionIndex(GCCMGGFJMJI___c_TypeDefinitionIndex)->GetStaticField(0x33808);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__50_24()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(GCCMGGFJMJI___c_TypeDefinitionIndex)->GetStaticField(0x33810);
	}
	static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__80_0()
	{
		return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GCCMGGFJMJI___c_TypeDefinitionIndex)->GetStaticField(0x33818);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__50_8()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GCCMGGFJMJI___c_TypeDefinitionIndex)->GetStaticField(0x33820);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCCMGGFJMJI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI___C__CTOR_OFFSET))(this);
	}

	::System::Boolean FLJIELFOLBB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI___C_FLJIELFOLBB_OFFSET))(this);
	}

	::System::Boolean CIJDICAODDA(::INBFNMJMPPE_PPCMOEPCAOK* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::INBFNMJMPPE_PPCMOEPCAOK*))((::PBYTE)hIl2Cpp + GCCMGGFJMJI___C_CIJDICAODDA_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Int32 EPDLIICCCBB(::INBFNMJMPPE* CLNKAKKJGIA, ::INBFNMJMPPE* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::INBFNMJMPPE*, ::INBFNMJMPPE*))((::PBYTE)hIl2Cpp + GCCMGGFJMJI___C_EPDLIICCCBB_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::Foundation::AssetPath LIIHJFGBAPO()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI___C_LIIHJFGBAPO_OFFSET))(this);
	}
};
