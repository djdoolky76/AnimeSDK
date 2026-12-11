#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Reflection { class FieldInfo; }

#define BC06FA0F4304510E_A7F2953AB2263E38_OFFSET UNITYSDK_OFFSET(0xA14C9B0)
#define BC06FA0F4304510E_A95BE75C3183ECFB_OFFSET UNITYSDK_OFFSET(0xA14CC70)
#define BC06FA0F4304510E_ACCA75222F6C105D_OFFSET UNITYSDK_OFFSET(0xA14CF60)
#define BC06FA0F4304510E_AD9E0149AE955AF1_OFFSET UNITYSDK_OFFSET(0xA14CAA0)
#define BC06FA0F4304510E_AF54829735A13449_OFFSET UNITYSDK_OFFSET(0xA14CE60)
#define BC06FA0F4304510E_B8535FA0A8E4B133_OFFSET UNITYSDK_OFFSET(0xA14D320)
#define BC06FA0F4304510E_BF613A44AF99D276_OFFSET UNITYSDK_OFFSET(0xA14C620)
#define BC06FA0F4304510E_E8D30B0F79EE531E_OFFSET UNITYSDK_OFFSET(0xA14D730)
#define BC06FA0F4304510E_EA0DAC4320610005_OFFSET UNITYSDK_OFFSET(0xA14CB90)

inline static constexpr unsigned int BC06FA0F4304510E_TypeDefinitionIndex = 23927;

class BC06FA0F4304510E : public ::System::Object
{
public:
	static ::System::Boolean BF613A44AF99D276(::System::String* B997DA9B9A046EE9, ::System::Int32 E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_BF613A44AF99D276_OFFSET))(B997DA9B9A046EE9, E195662459BB85EA);
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_2<::System::String*, ::System::Int32>>* AD9E0149AE955AF1(::System::String* B997DA9B9A046EE9)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_2<::System::String*, ::System::Int32>>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_AD9E0149AE955AF1_OFFSET))(B997DA9B9A046EE9);
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_2<::System::String*, ::System::String*>>* EA0DAC4320610005()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_2<::System::String*, ::System::String*>>*(*)())((::PBYTE)hIl2Cpp + BC06FA0F4304510E_EA0DAC4320610005_OFFSET))();
	}

	static ::System::String* A95BE75C3183ECFB(::System::Reflection::FieldInfo* F90DB48AA708249E, ::System::String* FEC42E7D2D929157)
	{
		return ((::System::String*(*)(::System::Reflection::FieldInfo*, ::System::String*))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_A95BE75C3183ECFB_OFFSET))(F90DB48AA708249E, FEC42E7D2D929157);
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_2<::System::String*, ::System::Int32>>* AF54829735A13449()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_2<::System::String*, ::System::Int32>>*(*)())((::PBYTE)hIl2Cpp + BC06FA0F4304510E_AF54829735A13449_OFFSET))();
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Boolean>>* A7F2953AB2263E38(::System::String* B997DA9B9A046EE9)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Boolean>>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_A7F2953AB2263E38_OFFSET))(B997DA9B9A046EE9);
	}

	static ::System::String* ACCA75222F6C105D(::System::String* B997DA9B9A046EE9, ::System::Int32 E195662459BB85EA)
	{
		return ((::System::String*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_ACCA75222F6C105D_OFFSET))(B997DA9B9A046EE9, E195662459BB85EA);
	}

	static ::System::String* B8535FA0A8E4B133(::System::String* F41B6A6834A2B2EB)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B8535FA0A8E4B133_OFFSET))(F41B6A6834A2B2EB);
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::String*>* E8D30B0F79EE531E()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + BC06FA0F4304510E_E8D30B0F79EE531E_OFFSET))();
	}
};
