#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { template <typename T> class BinaryHeap_1; }

#define F2185ABB07FD6963_AA975720AEBB6F91_OFFSET UNITYSDK_OFFSET(0xAFCE770)
#define F2185ABB07FD6963_EED7640FE46A0D35_OFFSET UNITYSDK_OFFSET(0xAFCDC70)
#define F2185ABB07FD6963_F7BE12CCA46AC024_1_OFFSET UNITYSDK_OFFSET(0xAFCE0D0)
#define F2185ABB07FD6963_F7BE12CCA46AC024_OFFSET UNITYSDK_OFFSET(0xAFCDF60)
#define F2185ABB07FD6963__CCTOR_OFFSET UNITYSDK_OFFSET(0xAFCDDE0)

inline static constexpr unsigned int F2185ABB07FD6963_TypeDefinitionIndex = 5782;

class F2185ABB07FD6963 : public ::System::Object
{
public:
	static ::System::Object** StaticGet_B24600A2BE3B9289()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(F2185ABB07FD6963_TypeDefinitionIndex)->GetStaticField(0xB900, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>** StaticGet_E28FCB87817B1212()
	{
		return (::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(F2185ABB07FD6963_TypeDefinitionIndex)->GetStaticField(0xB908, 2);
	}
	static ::System::Object** StaticGet_F1FD9430768DD149()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(F2185ABB07FD6963_TypeDefinitionIndex)->GetStaticField(0xB910, 2);
	}
	static ::miHoYo::HYG::BinaryHeap_1<::System::Object*>** StaticGet_E154FA1BB10AF0A6()
	{
		return (::miHoYo::HYG::BinaryHeap_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(F2185ABB07FD6963_TypeDefinitionIndex)->GetStaticField(0xB918, 2);
	}
	static ::System::Object** StaticGet_E6B190E3E796ECF7()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(F2185ABB07FD6963_TypeDefinitionIndex)->GetStaticField(0xB920, 2);
	}
	static ::System::Action_1<::miHoYo::HYG::Tile::TVector2Int>** StaticGet_E83DEBBF3583EBF7()
	{
		return (::System::Action_1<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(F2185ABB07FD6963_TypeDefinitionIndex)->GetStaticField(0xB928, 2);
	}
	static ::System::Func_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean>** StaticGet_ED164633453E88BD()
	{
		return (::System::Func_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(F2185ABB07FD6963_TypeDefinitionIndex)->GetStaticField(0xB930, 2);
	}
	static ::System::Object** StaticGet_B782108804DA2317()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(F2185ABB07FD6963_TypeDefinitionIndex)->GetStaticField(0xB938, 2);
	}
	static ::System::Func_3<::System::Int32, ::System::Int32, ::System::Object*>** StaticGet_AB0972AD4BF16156()
	{
		return (::System::Func_3<::System::Int32, ::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(F2185ABB07FD6963_TypeDefinitionIndex)->GetStaticField(0xB940, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F2185ABB07FD6963__CCTOR_OFFSET))();
	}

	static ::System::Boolean EED7640FE46A0D35(::System::Object* B05D91245DA4A99C, ::System::Object* A41901FC4B049A2D)
	{
		return ((::System::Boolean(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + F2185ABB07FD6963_EED7640FE46A0D35_OFFSET))(B05D91245DA4A99C, A41901FC4B049A2D);
	}

	static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* F7BE12CCA46AC024(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* B699831AFB557E5D, ::System::Int32 F4166908BE084656, ::System::Func_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean>* B1AAC3EB7E02E9B7)
	{
		return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*, ::System::Int32, ::System::Func_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean>*))((::PBYTE)hIl2Cpp + F2185ABB07FD6963_F7BE12CCA46AC024_OFFSET))(B699831AFB557E5D, F4166908BE084656, B1AAC3EB7E02E9B7);
	}

	static ::System::Void AA975720AEBB6F91(::miHoYo::HYG::Tile::TVector2Int B3851F917B499A71)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + F2185ABB07FD6963_AA975720AEBB6F91_OFFSET))(B3851F917B499A71);
	}

	static ::System::Void F7BE12CCA46AC024_1(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* B699831AFB557E5D, ::System::Int32 F4166908BE084656, ::System::Func_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean>* B1AAC3EB7E02E9B7, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*, ::System::Int32, ::System::Func_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean>*, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + F2185ABB07FD6963_F7BE12CCA46AC024_1_OFFSET))(B699831AFB557E5D, F4166908BE084656, B1AAC3EB7E02E9B7, EA4F97DD668BF1E6);
	}
};
