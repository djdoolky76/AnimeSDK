#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B1F69AB23FF39DD4.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace Proto { class SceneActivityPlayerShowcaseNotify; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class GameSceneServerData; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define FDC921EAD7216783_A7BAA0A575022497_OFFSET UNITYSDK_OFFSET(0xB76F2E0)
#define FDC921EAD7216783_AE0619262483F6BE_OFFSET UNITYSDK_OFFSET(0xB76E940)
#define FDC921EAD7216783_AEA9D838095CAED6_OFFSET UNITYSDK_OFFSET(0xB76F780)
#define FDC921EAD7216783_B25CB9EE8AC08327_OFFSET UNITYSDK_OFFSET(0xB76E780)
#define FDC921EAD7216783_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xB76C710)
#define FDC921EAD7216783_E3ED694DF972E9ED_OFFSET UNITYSDK_OFFSET(0xB76F8A0)
#define FDC921EAD7216783_E6938C6AF032D290_OFFSET UNITYSDK_OFFSET(0xB76D4F0)
#define FDC921EAD7216783_F24BC88F5B738D60_OFFSET UNITYSDK_OFFSET(0xB76E350)
#define FDC921EAD7216783_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xB76C650)
#define FDC921EAD7216783_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB76CDD0)
#define FDC921EAD7216783_F8C39F18586715D5_OFFSET UNITYSDK_OFFSET(0xB76D630)
#define FDC921EAD7216783_FB8CD3414B8C56D3_OFFSET UNITYSDK_OFFSET(0xB76E000)
#define FDC921EAD7216783_FDCFFA438AA04BD0_OFFSET UNITYSDK_OFFSET(0xB76DEF0)
#define FDC921EAD7216783__CCTOR_OFFSET UNITYSDK_OFFSET(0xB76F190)
#define FDC921EAD7216783__CTOR_OFFSET UNITYSDK_OFFSET(0xB76E870)

inline static constexpr unsigned int FDC921EAD7216783_TypeDefinitionIndex = 8696;

class FDC921EAD7216783 : public ::B1F69AB23FF39DD4
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>** StaticGet_FFCC9AB9640B4F91()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FDC921EAD7216783_TypeDefinitionIndex)->GetStaticField(0xC958, 2);
	}
	// static const ::System::String* AD5009E1C8623A5E; // 0x0
	// static const ::System::String* AB8CD0D9CC4C4C25; // 0x0
	// static const ::System::Single F788E7A20D378FA2; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::Entity>* B90C325D6C710618; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FF17A48737C8207E; // 0x18
	::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418; // 0x20
	::miHoYo::HYG::GameSceneServerData* F8CB083141D22190; // 0x28
	::System::Action* BC809350E7699DCA; // 0x30
	::miHoYo::HYG::Entities::Entity B6760022F642D2F6; // 0x38
	::System::UInt32 F46E10C05F188DF1; // 0x48
	::System::Boolean A1CFF0ED8ACA69F8; // 0x4C
	::System::Boolean E3DF06D7B8F51F47; // 0x4D
	::System::Boolean AA8E557F5D423416; // 0x4E
	::System::Boolean F775C5D38CD55E67; // 0x4F
	::System::UInt32 F600F5647CBAA79F; // 0x50
	::System::UInt32 F3CA33776831567A; // 0x54
	::System::UInt32 F97F9096FCB3115B; // 0x58
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::VFXHandle B15E1C90B1C56CBD; // 0x60
	::System::Single B59D570A9824DCA6; // 0x70
	::System::UInt32 E4A1E691C4AF0F81; // 0x74
	::miHoYo::HYG::Entities::Entity AD1AAE22D4BC7D24; // 0x78
	::System::UInt32 AD78B7B722314821; // 0x88
	::System::UInt32 ADB83ECE70676DD1; // 0x8C
	::miHoYo::HYG::Entities::Entity AD383174ABECCEC0; // 0x90
	::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730; // 0xA0

	::System::Void _ctor(::System::UInt32 F97F9096FCB3115B, ::System::UInt32 F600F5647CBAA79F, ::System::Action* BC809350E7699DCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + FDC921EAD7216783__CTOR_OFFSET))(this, F97F9096FCB3115B, F600F5647CBAA79F, BC809350E7699DCA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDC921EAD7216783__CCTOR_OFFSET))();
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDC921EAD7216783_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDC921EAD7216783_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void FDCFFA438AA04BD0(::Proto::SceneActivityPlayerShowcaseNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerShowcaseNotify*))((::PBYTE)hIl2Cpp + FDC921EAD7216783_FDCFFA438AA04BD0_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDC921EAD7216783_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void FB8CD3414B8C56D3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDC921EAD7216783_FB8CD3414B8C56D3_OFFSET))(this);
	}

	::System::Void B25CB9EE8AC08327(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + FDC921EAD7216783_B25CB9EE8AC08327_OFFSET))(this, F01894C7D94557FD);
	}

	::System::Void AE0619262483F6BE(::Proto::SceneActivityPlayerShowcaseNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerShowcaseNotify*))((::PBYTE)hIl2Cpp + FDC921EAD7216783_AE0619262483F6BE_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F24BC88F5B738D60()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDC921EAD7216783_F24BC88F5B738D60_OFFSET))(this);
	}

	::System::Void F8C39F18586715D5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDC921EAD7216783_F8C39F18586715D5_OFFSET))(this);
	}

	::System::Void A7BAA0A575022497(::Proto::SceneActivityPlayerShowcaseNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerShowcaseNotify*))((::PBYTE)hIl2Cpp + FDC921EAD7216783_A7BAA0A575022497_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void AEA9D838095CAED6(::Proto::SceneActivityPlayerShowcaseNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerShowcaseNotify*))((::PBYTE)hIl2Cpp + FDC921EAD7216783_AEA9D838095CAED6_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E3ED694DF972E9ED(::Proto::SceneActivityPlayerShowcaseNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerShowcaseNotify*))((::PBYTE)hIl2Cpp + FDC921EAD7216783_E3ED694DF972E9ED_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Boolean E6938C6AF032D290()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDC921EAD7216783_E6938C6AF032D290_OFFSET))(this);
	}
};
