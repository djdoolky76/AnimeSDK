#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/LayerStreaming/LayerType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/LayerStreaming/TileLayerCellData.h"

class BA4E2E332B8A95EA;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::LayerStreaming { class StreamingSource; }
namespace miHoYo::HYG::LayerStreaming { class StreamingSourceTrigger; }
namespace miHoYo::HYG::LayerStreaming { class TileLayerObject; }

#define E9179BF34FEC5F56_A025BDCDB09DAFBE_OFFSET UNITYSDK_OFFSET(0x8D93870)
#define E9179BF34FEC5F56_A1AD5949DF08A3C8_OFFSET UNITYSDK_OFFSET(0x8D977D0)
#define E9179BF34FEC5F56_A2C6CFA224754B4E_OFFSET UNITYSDK_OFFSET(0x8D97F50)
#define E9179BF34FEC5F56_A668A2EBECA0720C_OFFSET UNITYSDK_OFFSET(0x8D971A0)
#define E9179BF34FEC5F56_A7E2A1C0258C1222_OFFSET UNITYSDK_OFFSET(0x8D98290)
#define E9179BF34FEC5F56_A8AE1DA442BA08F6_OFFSET UNITYSDK_OFFSET(0x8D95C80)
#define E9179BF34FEC5F56_A8C2DC04D2AC4D1C_OFFSET UNITYSDK_OFFSET(0x8D97CC0)
#define E9179BF34FEC5F56_ADE87B1A1B40D217_OFFSET UNITYSDK_OFFSET(0x8D974A0)
#define E9179BF34FEC5F56_B37D9DA374570E96_OFFSET UNITYSDK_OFFSET(0x8D949D0)
#define E9179BF34FEC5F56_B678C048BC23E1FA_OFFSET UNITYSDK_OFFSET(0x8D975E0)
#define E9179BF34FEC5F56_B6834458B16B0E7C_OFFSET UNITYSDK_OFFSET(0x8D971F0)
#define E9179BF34FEC5F56_B7459E30E2FC8E5C_OFFSET UNITYSDK_OFFSET(0x8D961C0)
#define E9179BF34FEC5F56_B9CAF8202AE95CD8_OFFSET UNITYSDK_OFFSET(0x8D97C00)
#define E9179BF34FEC5F56_BF08324FAE19B029_OFFSET UNITYSDK_OFFSET(0x8D94F00)
#define E9179BF34FEC5F56_E13B01B679174473_OFFSET UNITYSDK_OFFSET(0x8D97010)
#define E9179BF34FEC5F56_E304851C23EC5A23_OFFSET UNITYSDK_OFFSET(0x8D970D0)
#define E9179BF34FEC5F56_E3D6DFD05A9A710F_OFFSET UNITYSDK_OFFSET(0x8D971C0)
#define E9179BF34FEC5F56_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0x8D96C40)
#define E9179BF34FEC5F56_E7EC7EC4E7A2AFE0_OFFSET UNITYSDK_OFFSET(0x8D97360)
#define E9179BF34FEC5F56_E8892775894E67DB_OFFSET UNITYSDK_OFFSET(0x8D94D20)
#define E9179BF34FEC5F56_E9C78B36F2F7ABCA_OFFSET UNITYSDK_OFFSET(0x8D977C0)
#define E9179BF34FEC5F56_EAF52EC74596157D_OFFSET UNITYSDK_OFFSET(0x8D98280)
#define E9179BF34FEC5F56_EC385642BA95D11A_OFFSET UNITYSDK_OFFSET(0x8D970E0)
#define E9179BF34FEC5F56_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0x8D937B0)
#define E9179BF34FEC5F56_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0x8D96D80)
#define E9179BF34FEC5F56_EF0779F736FB0D40_OFFSET UNITYSDK_OFFSET(0x8D94710)
#define E9179BF34FEC5F56_EFAA8A8ADAFAC6C2_OFFSET UNITYSDK_OFFSET(0x8D95880)
#define E9179BF34FEC5F56_EFDA650D30C05322_OFFSET UNITYSDK_OFFSET(0x8D97D60)
#define E9179BF34FEC5F56_F03CCFE55DF6760D_OFFSET UNITYSDK_OFFSET(0x8D96EC0)
#define E9179BF34FEC5F56_F34D29D7BC5412B1_OFFSET UNITYSDK_OFFSET(0x8D95230)
#define E9179BF34FEC5F56_FD640893CEA3FE0F_OFFSET UNITYSDK_OFFSET(0x8D936A0)
#define E9179BF34FEC5F56_FE700F465D5DD6A0_OFFSET UNITYSDK_OFFSET(0x8D982A0)
#define E9179BF34FEC5F56_FF21726B3CD984B6_OFFSET UNITYSDK_OFFSET(0x8D96B10)
#define E9179BF34FEC5F56__CTOR_OFFSET UNITYSDK_OFFSET(0x8D95DC0)

inline static constexpr unsigned int E9179BF34FEC5F56_TypeDefinitionIndex = 21254;

class E9179BF34FEC5F56
{
public:
	// static const ::System::Int32 F5669053A0E7A85B = 0x5; // 0x0
	// static const ::System::Int32 E5BDAF6E97C3CCDA = 0x3; // 0x0
	::System::Func_2<::System::UInt32, ::System::Boolean>* FDF405A9187B564B; // 0x38
	::miHoYo::HYG::Entities::EntityManager* EEDB5E06C0FD07D5; // 0x40
	::UnityEngine::GameObject* BBE642633BCCD547; // 0x48
	::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::StreamingSourceTrigger*>* F2144DB5B5757924; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* EE37423B4EA50131; // 0x58
	::System::Collections::Generic::List_1<::System::UInt32>* FCF2E0BBDF1B5A07; // 0x60
	::System::Collections::Generic::HashSet_1<::System::UInt32>* A3C984351D1890AF; // 0x68
	::System::Collections::Generic::HashSet_1<::System::UInt32>* F44DEB94B88AE5E8; // 0x70
	::System::Collections::Generic::List_1<::System::UInt32>* FE6F3337743B0047; // 0x78
	::System::String* B6B6C29A68341929; // 0x80
	::System::Single A0CA087B4436A3BE; // 0x88
	::UnityEngine::Vector3 A0F5CF34CD530428; // 0x8C
	::System::Boolean AB6876D31B11D145; // 0x98
	::System::Boolean B7F1FB940797EE76; // 0x99
	::System::Byte _padding0[0x2];
	::System::Int32 F53FCD9B72010FD5; // 0x9C

	::System::Void _ctor(::miHoYo::HYG::LayerStreaming::TileLayerObject* F09F0318AF542218)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LayerStreaming::TileLayerObject*))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56__CTOR_OFFSET))(this, F09F0318AF542218);
	}

	::BA4E2E332B8A95EA* FD640893CEA3FE0F()
	{
		return ((::BA4E2E332B8A95EA*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_FD640893CEA3FE0F_OFFSET))(this);
	}

	::System::Void EC8C9CAE95A39D1E(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_EC8C9CAE95A39D1E_OFFSET))(this, E137857F053F828C);
	}

	::System::Void EF0779F736FB0D40(::miHoYo::HYG::LayerStreaming::TileLayerObject* F09F0318AF542218)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LayerStreaming::TileLayerObject*))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_EF0779F736FB0D40_OFFSET))(this, F09F0318AF542218);
	}

	::System::Void F34D29D7BC5412B1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_F34D29D7BC5412B1_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A8AE1DA442BA08F6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_A8AE1DA442BA08F6_OFFSET))(this);
	}

	::System::Void B7459E30E2FC8E5C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_B7459E30E2FC8E5C_OFFSET))(this);
	}

	::UnityEngine::Transform* FF21726B3CD984B6()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_FF21726B3CD984B6_OFFSET))(this);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Void F03CCFE55DF6760D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_F03CCFE55DF6760D_OFFSET))(this);
	}

	::System::Void E13B01B679174473(::System::Single BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_E13B01B679174473_OFFSET))(this, BB578268137759BE);
	}

	::System::Func_2<::System::UInt32, ::System::Boolean>* E304851C23EC5A23()
	{
		return ((::System::Func_2<::System::UInt32, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_E304851C23EC5A23_OFFSET))(this);
	}

	::System::Void EC385642BA95D11A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_EC385642BA95D11A_OFFSET))(this);
	}

	::UnityEngine::Vector3 A668A2EBECA0720C()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_A668A2EBECA0720C_OFFSET))(this);
	}

	::System::Void E3D6DFD05A9A710F(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_E3D6DFD05A9A710F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A025BDCDB09DAFBE(::System::Boolean B2EA29FBA199F1CC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_A025BDCDB09DAFBE_OFFSET))(this, B2EA29FBA199F1CC);
	}

	::System::Void E7EC7EC4E7A2AFE0(::miHoYo::HYG::LayerStreaming::StreamingSource* FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LayerStreaming::StreamingSource*))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_E7EC7EC4E7A2AFE0_OFFSET))(this, FF234AD3F764F6AB);
	}

	::System::Void ADE87B1A1B40D217(::miHoYo::HYG::LayerStreaming::StreamingSource* FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LayerStreaming::StreamingSource*))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_ADE87B1A1B40D217_OFFSET))(this, FF234AD3F764F6AB);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void BF08324FAE19B029(::Il2CppArray<::miHoYo::HYG::LayerStreaming::StreamingSourceTrigger*>* AF67BC77C426C015)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::LayerStreaming::StreamingSourceTrigger*>*))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_BF08324FAE19B029_OFFSET))(this, AF67BC77C426C015);
	}

	::System::Void E9C78B36F2F7ABCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_E9C78B36F2F7ABCA_OFFSET))(this);
	}

	::System::Boolean B9CAF8202AE95CD8(::System::UInt32 FC9F89415F14572F)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_B9CAF8202AE95CD8_OFFSET))(this, FC9F89415F14572F);
	}

	::System::String* A8C2DC04D2AC4D1C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_A8C2DC04D2AC4D1C_OFFSET))(this);
	}

	::System::Void EFDA650D30C05322(::UnityEngine::GameObject* A04C44BEFDD7BAA2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_EFDA650D30C05322_OFFSET))(this, A04C44BEFDD7BAA2);
	}

	::System::UInt32 B6834458B16B0E7C()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_B6834458B16B0E7C_OFFSET))(this);
	}

	::System::Void A1AD5949DF08A3C8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_A1AD5949DF08A3C8_OFFSET))(this);
	}

	::System::Void A2C6CFA224754B4E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_A2C6CFA224754B4E_OFFSET))(this);
	}

	::System::Void B37D9DA374570E96(::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::TileLayerCellData>* BDA70B0FD5576E98)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::TileLayerCellData>*))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_B37D9DA374570E96_OFFSET))(this, BDA70B0FD5576E98);
	}

	::miHoYo::HYG::LayerStreaming::LayerType EAF52EC74596157D()
	{
		return ((::miHoYo::HYG::LayerStreaming::LayerType(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_EAF52EC74596157D_OFFSET))(this);
	}

	::System::Void B678C048BC23E1FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_B678C048BC23E1FA_OFFSET))(this);
	}

	::System::Void A7E2A1C0258C1222(::System::Func_2<::System::UInt32, ::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_A7E2A1C0258C1222_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 EFAA8A8ADAFAC6C2(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_EFAA8A8ADAFAC6C2_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::Il2CppArray<::miHoYo::HYG::LayerStreaming::StreamingSourceTrigger*>* E8892775894E67DB()
	{
		return ((::Il2CppArray<::miHoYo::HYG::LayerStreaming::StreamingSourceTrigger*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_E8892775894E67DB_OFFSET))(this);
	}

	::System::Void FE700F465D5DD6A0(::System::Int32 F254E5CF601E1EB8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E9179BF34FEC5F56_FE700F465D5DD6A0_OFFSET))(this, F254E5CF601E1EB8);
	}
};
