#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F205E1D8E22DFDE7.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/PhyEntityFilter.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"

class B5965ABF69BEAE50;
class B5BC5960FD0E048B;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define B0D2D0DC8F08D983_A1FD2D2E7FF3A74D_OFFSET UNITYSDK_OFFSET(0xC6A2970)
#define B0D2D0DC8F08D983_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC6A38E0)
#define B0D2D0DC8F08D983_A5F9892FC1EA66A3_OFFSET UNITYSDK_OFFSET(0xC6A3940)
#define B0D2D0DC8F08D983_A77BD4532B5A1C30_OFFSET UNITYSDK_OFFSET(0xC6A39F0)
#define B0D2D0DC8F08D983_ABB74B4251E3B567_OFFSET UNITYSDK_OFFSET(0xC6A22B0)
#define B0D2D0DC8F08D983_AD046EDB0D5F635D_OFFSET UNITYSDK_OFFSET(0xC6A32B0)
#define B0D2D0DC8F08D983_B0CDEBFE60C74633_OFFSET UNITYSDK_OFFSET(0xC6A2F90)
#define B0D2D0DC8F08D983_B6AE2FE5DB86692C_OFFSET UNITYSDK_OFFSET(0xC6A3B70)
#define B0D2D0DC8F08D983_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xC6A39E0)
#define B0D2D0DC8F08D983_B979018FD7154885_OFFSET UNITYSDK_OFFSET(0xC6A2320)
#define B0D2D0DC8F08D983_EB8F26D8670E9D12_OFFSET UNITYSDK_OFFSET(0xC6A2300)
#define B0D2D0DC8F08D983_EDE8439FAA7EC369_OFFSET UNITYSDK_OFFSET(0xC6A35D0)
#define B0D2D0DC8F08D983_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xC6A3C70)
#define B0D2D0DC8F08D983_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC6A2D20)
#define B0D2D0DC8F08D983_F519B9E234778E62_OFFSET UNITYSDK_OFFSET(0xC6A38F0)
#define B0D2D0DC8F08D983_F5CFD5281678C4D8_OFFSET UNITYSDK_OFFSET(0xC6A2B00)
#define B0D2D0DC8F08D983_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0xC6A3A10)
#define B0D2D0DC8F08D983_F9D872142E42FB9B_OFFSET UNITYSDK_OFFSET(0xC6A2F40)
#define B0D2D0DC8F08D983_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC6A3090)
#define B0D2D0DC8F08D983_FB44664CCF498A65_OFFSET UNITYSDK_OFFSET(0xC6A23D0)
#define B0D2D0DC8F08D983_FCB454ABA7663AC1_OFFSET UNITYSDK_OFFSET(0xC6A3C20)
#define B0D2D0DC8F08D983__CTOR_OFFSET UNITYSDK_OFFSET(0xC6A2880)

inline static constexpr unsigned int B0D2D0DC8F08D983_TypeDefinitionIndex = 13753;

class B0D2D0DC8F08D983 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::Single B085BAB9475363AA; // 0x0
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* F82D44CF6201FADB; // 0x58
	::System::Nullable_1<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper> FD577FE9A0A82F3C; // 0x60
	::System::Byte _padding0[0x5B0];
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::Entity>* F52E4245B2867998; // 0x618
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::Entity>* E5A8288453DA8CC8; // 0x620
	::B5965ABF69BEAE50* AB623F9B31D5BD47; // 0x628
	::System::String* BC4C638B8E1EFAE2; // 0x630
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::Entity>* A4DFE8C435842912; // 0x638
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::Entity>* F808F1FF5E40B933; // 0x640
	::miHoYo::HYG::PhyEntityFilter B3EA1029DB572193; // 0x648
	::UnityEngine::Vector3 FF4988511D586E3E; // 0x64C
	::F205E1D8E22DFDE7 E6B98027340A3047; // 0x658
	::UnityEngine::Vector3 A7ACECFE8604DE22; // 0x65C
	::System::Boolean F3217EBA15187A1D; // 0x668

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> ABB74B4251E3B567()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_ABB74B4251E3B567_OFFSET))(this);
	}

	::System::Boolean EB8F26D8670E9D12()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_EB8F26D8670E9D12_OFFSET))(this);
	}

	::System::Void B979018FD7154885(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_B979018FD7154885_OFFSET))(this, B7B77F0EC0979E37);
	}

	::System::Void A1FD2D2E7FF3A74D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_A1FD2D2E7FF3A74D_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> F9D872142E42FB9B()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_F9D872142E42FB9B_OFFSET))(this);
	}

	::System::Void B0CDEBFE60C74633(::System::String* EEA3E2B889B6419D, ::UnityEngine::Vector3 EAEAE4477EAFC547, ::miHoYo::HYG::PhyEntityFilter E6EC381A58F5F205)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::miHoYo::HYG::PhyEntityFilter))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_B0CDEBFE60C74633_OFFSET))(this, EEA3E2B889B6419D, EAEAE4477EAFC547, E6EC381A58F5F205);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void AD046EDB0D5F635D(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_AD046EDB0D5F635D_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void FB44664CCF498A65()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_FB44664CCF498A65_OFFSET))(this);
	}

	::System::Void EDE8439FAA7EC369(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_EDE8439FAA7EC369_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_A27B4288015A37D4_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> F519B9E234778E62()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_F519B9E234778E62_OFFSET))(this);
	}

	::System::Void A5F9892FC1EA66A3(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_A5F9892FC1EA66A3_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F5CFD5281678C4D8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_F5CFD5281678C4D8_OFFSET))(this);
	}

	::System::Int32 A77BD4532B5A1C30()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_A77BD4532B5A1C30_OFFSET))(this);
	}

	::System::Void F739C6FC143EEA0E(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void B6AE2FE5DB86692C(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_B6AE2FE5DB86692C_OFFSET))(this, B7B77F0EC0979E37);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> FCB454ABA7663AC1()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_FCB454ABA7663AC1_OFFSET))(this);
	}

	::System::Void EEC32A73BEA7FF1C(::UnityEngine::Vector3 F3CD8E545409BD47, ::System::String* EEA3E2B889B6419D, ::miHoYo::HYG::PhyEntityFilter E6EC381A58F5F205)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::String*, ::miHoYo::HYG::PhyEntityFilter))((::PBYTE)hIl2Cpp + B0D2D0DC8F08D983_EEC32A73BEA7FF1C_OFFSET))(this, F3CD8E545409BD47, EEA3E2B889B6419D, E6EC381A58F5F205);
	}
};
