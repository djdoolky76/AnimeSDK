#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { template <typename T> class Comparison_1; }

#define MESHLINERENDERERBILLBOARD_E94400D7AB1C8C0F_EB75E9B8871B5E41_OFFSET UNITYSDK_OFFSET(0xB7642E0)
#define MESHLINERENDERERBILLBOARD_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB764290)
#define MESHLINERENDERERBILLBOARD_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB7642D0)

inline static constexpr unsigned int MeshLineRendererBillboard_E94400D7AB1C8C0F_TypeDefinitionIndex = 8674;

class MeshLineRendererBillboard_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::MeshLineRendererBillboard_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::MeshLineRendererBillboard_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(MeshLineRendererBillboard_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC8B8, 2);
	}
	static ::System::Comparison_1<::System::ValueTuple_2<::System::Single, ::System::Int32>>** StaticGet_FD6DBBBCA1CC7BA5()
	{
		return (::System::Comparison_1<::System::ValueTuple_2<::System::Single, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(MeshLineRendererBillboard_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC8C0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MESHLINERENDERERBILLBOARD_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHLINERENDERERBILLBOARD_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 EB75E9B8871B5E41(::System::ValueTuple_2<::System::Single, ::System::Int32> BF834F5665C88EA2, ::System::ValueTuple_2<::System::Single, ::System::Int32> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::Single, ::System::Int32>, ::System::ValueTuple_2<::System::Single, ::System::Int32>))((::PBYTE)hIl2Cpp + MESHLINERENDERERBILLBOARD_E94400D7AB1C8C0F_EB75E9B8871B5E41_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
