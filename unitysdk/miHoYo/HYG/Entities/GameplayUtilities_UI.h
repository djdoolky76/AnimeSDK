#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/StaticTipsType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class AE0CEE5A7D83F951;
class B73FAAC4CC822E46;
class BFA86A6AAA8E9CE7;
class E730B28CE8819F48;
namespace System { class String; }
namespace miHoYo::HYG::Entities { class AppearancePageClothTabParmas; }
namespace miHoYo::HYG::Entities { class AppearancePageDressTabParams; }
namespace miHoYo::HYG::Entities { class CookPacketPageParams; }
namespace miHoYo::HYG::Entities { class DIYHandbookPageParams; }
namespace miHoYo::HYG::Entities { class FertilizerBlendPacketPageParams; }
namespace miHoYo::HYG::Entities { class GalacticBazaarBulletinPageParams; }
namespace miHoYo::HYG::Entities { class InGameLetterDialogParams; }
namespace miHoYo::HYG::Entities { class LittleCornerEventPageParams; }
namespace miHoYo::HYG::Entities { class LittleCornerPastEventPageParams; }
namespace miHoYo::HYG::Entities { class LittleCornerPostPageParams; }
namespace miHoYo::HYG::Entities { class MessageBoardHostContentPageParams; }
namespace miHoYo::HYG::Entities { class MessageBoardPageParams; }
namespace miHoYo::HYG::Entities { class MiTaiCoBuildBoxPageParams; }
namespace miHoYo::HYG::Entities { class NpcBlueprintSeedBoxPageParams; }
namespace miHoYo::HYG::Entities { class NpcClothGelianShopParames; }
namespace miHoYo::HYG::Entities { class NpcFriendClothMachineShopParames; }
namespace miHoYo::HYG::Entities { class NpcWeedingConfirmDialogParams; }
namespace miHoYo::HYG::Entities { class OpenMapUIParams; }
namespace miHoYo::HYG::Entities { class PlanetTreePageParams; }
namespace miHoYo::HYG::Entities { class PlantPlotPageParams; }
namespace miHoYo::HYG::Entities { class PlayerVisitPageParams; }
namespace miHoYo::HYG::Entities { class SaleBoxBuyerPageParams; }
namespace miHoYo::HYG::Entities { class SellSignBoardPageParams; }
namespace miHoYo::HYG::Entities { class SetTimerDialogParams; }
namespace miHoYo::HYG::Entities { class TVShoppingNewPageParams; }
namespace miHoYo::HYG::Entities { class TableopGameUIParams; }
namespace miHoYo::HYG::Entities { class WeatherClockPageParams; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_ISPACKETPAGEOPENING_OFFSET UNITYSDK_OFFSET(0x9B93E90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEAPPEARANCEPAGECLOTHTABPARMAS_OFFSET UNITYSDK_OFFSET(0x9B924A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEAPPEARANCEPAGEDRESSTABPARAMS_OFFSET UNITYSDK_OFFSET(0x9B92560)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKECOOKPACKETPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B92860)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKECREATURETANKPACKETPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B923C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEDIYHANDBOOKPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B93300)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEFERTILIZERBLENDPACKETPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B92A20)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEFURNITUREDYEINGPACKETPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B927A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEGALACTICBAZAARBULLETINPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B938A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEHAIRDYEINGPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B92620)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEINGAMELETTERDIALOGPARAMS_OFFSET UNITYSDK_OFFSET(0x9B92BE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKELITTLECORNEREVENTPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B93C30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKELITTLECORNERPASTEVENTPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B93CF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKELITTLECORNERPOSTPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B93DB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEMESSAGEBOARDHOSTCONTENTPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B933C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEMESSAGEBOARDPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B93480)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEMITAICOBUILDBOXPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B93700)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKENPCBLUEPRINTSEEDBOXPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B92B00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKENPCCLOTHGELIANSHOPPARAMES_OFFSET UNITYSDK_OFFSET(0x9B92D80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKENPCFRIENDCLOTHMACHINESHOPPARAMES_OFFSET UNITYSDK_OFFSET(0x9B92FB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKENPCWEEDINGCONFIRMDIALOGPARAMS_OFFSET UNITYSDK_OFFSET(0x9B93960)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEOPENMAPUIPARAMS_OFFSET UNITYSDK_OFFSET(0x9B930A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEPLANETTREEPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B93240)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEPLANTPLOTPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B92940)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEPLAYERVISITPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B937E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKESALEBOXBUYERPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B93540)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKESALEBOXSELLERPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B93620)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKESELLSIGNBOARDPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B93A40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKESETTIMERDIALOGPARAMS_OFFSET UNITYSDK_OFFSET(0x9B93B50)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKETUTUCARDGAMEPLAYPARAMS_OFFSET UNITYSDK_OFFSET(0x9B92CA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKETVSHOPPINGNEWPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B93180)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEWEATHERCLOCKPAGEPARAMS_OFFSET UNITYSDK_OFFSET(0x9B926E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_OPENMITAICONTRIBUTIONBOXPAGE_OFFSET UNITYSDK_OFFSET(0x9B91A70)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_SHOWENTITYTIP_OFFSET UNITYSDK_OFFSET(0x9B92090)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_SHOWUITIPSTEXT_OFFSET UNITYSDK_OFFSET(0x9B91C80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_SHOWUITIPSWITHNPCICON_OFFSET UNITYSDK_OFFSET(0x9B91DC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_SHOWUITIPS_OFFSET UNITYSDK_OFFSET(0x9B91B20)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_TRYOPENMITAICONTRIBUTIONBOXPAGE_OFFSET UNITYSDK_OFFSET(0x9B91740)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_UI_TypeDefinitionIndex = 22335;

	class GameplayUtilities_UI : public ::System::Object
	{
	public:
		static ::System::Boolean TryOpenMiTaiContributionBoxPage(::miHoYo::HYG::Entities::Entity F302CC1E5CAFB492)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_TRYOPENMITAICONTRIBUTIONBOXPAGE_OFFSET))(F302CC1E5CAFB492);
		}

		static ::System::Void OpenMiTaiContributionBoxPage(::miHoYo::HYG::Entities::Entity F302CC1E5CAFB492)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_OPENMITAICONTRIBUTIONBOXPAGE_OFFSET))(F302CC1E5CAFB492);
		}

		static ::System::Void ShowUITips(::System::String* A719DDB8AF12E70D)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_SHOWUITIPS_OFFSET))(A719DDB8AF12E70D);
		}

		static ::System::Void ShowUITipsText(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_SHOWUITIPSTEXT_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::Void ShowUITipsWithNpcIcon(::System::String* A2844BA7B3ADC246, ::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::Void(*)(::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_SHOWUITIPSWITHNPCICON_OFFSET))(A2844BA7B3ADC246, B788E12567C9D8B4);
		}

		static ::System::Void ShowEntityTip(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::StaticTipsType EC3ADF3A14C4DDEB, ::System::Int32 B1A27299F59E9A4B, ::System::UInt32 A299E782D6C666C7)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::StaticTipsType, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_SHOWENTITYTIP_OFFSET))(A729875DF9D84702, EC3ADF3A14C4DDEB, B1A27299F59E9A4B, A299E782D6C666C7);
		}

		static ::BFA86A6AAA8E9CE7* MakeCreatureTankPacketPageParams(::miHoYo::HYG::Entities::Entity EE7DE50D517F24AA)
		{
			return ((::BFA86A6AAA8E9CE7*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKECREATURETANKPACKETPAGEPARAMS_OFFSET))(EE7DE50D517F24AA);
		}

		static ::miHoYo::HYG::Entities::AppearancePageClothTabParmas* MakeAppearancePageClothTabParmas()
		{
			return ((::miHoYo::HYG::Entities::AppearancePageClothTabParmas*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEAPPEARANCEPAGECLOTHTABPARMAS_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::AppearancePageDressTabParams* MakeAppearancePageDressTabParams()
		{
			return ((::miHoYo::HYG::Entities::AppearancePageDressTabParams*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEAPPEARANCEPAGEDRESSTABPARAMS_OFFSET))();
		}

		static ::B73FAAC4CC822E46* MakeHairDyeingPageParams()
		{
			return ((::B73FAAC4CC822E46*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEHAIRDYEINGPAGEPARAMS_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::WeatherClockPageParams* MakeWeatherClockPageParams()
		{
			return ((::miHoYo::HYG::Entities::WeatherClockPageParams*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEWEATHERCLOCKPAGEPARAMS_OFFSET))();
		}

		static ::E730B28CE8819F48* MakeFurnitureDyeingPacketPageParams()
		{
			return ((::E730B28CE8819F48*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEFURNITUREDYEINGPACKETPAGEPARAMS_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::CookPacketPageParams* MakeCookPacketPageParams(::miHoYo::HYG::Entities::Entity AC82EEB454F0C5AB)
		{
			return ((::miHoYo::HYG::Entities::CookPacketPageParams*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKECOOKPACKETPAGEPARAMS_OFFSET))(AC82EEB454F0C5AB);
		}

		static ::miHoYo::HYG::Entities::PlantPlotPageParams* MakePlantPlotPageParams(::miHoYo::HYG::Entities::Entity A3A46ABF3B9C062E)
		{
			return ((::miHoYo::HYG::Entities::PlantPlotPageParams*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEPLANTPLOTPAGEPARAMS_OFFSET))(A3A46ABF3B9C062E);
		}

		static ::miHoYo::HYG::Entities::FertilizerBlendPacketPageParams* MakeFertilizerBlendPacketPageParams(::miHoYo::HYG::Entities::Entity E43C5F7DB62822A8)
		{
			return ((::miHoYo::HYG::Entities::FertilizerBlendPacketPageParams*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEFERTILIZERBLENDPACKETPAGEPARAMS_OFFSET))(E43C5F7DB62822A8);
		}

		static ::miHoYo::HYG::Entities::NpcBlueprintSeedBoxPageParams* MakeNpcBlueprintSeedBoxPageParams(::miHoYo::HYG::Entities::Entity B810446E3832B216)
		{
			return ((::miHoYo::HYG::Entities::NpcBlueprintSeedBoxPageParams*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKENPCBLUEPRINTSEEDBOXPAGEPARAMS_OFFSET))(B810446E3832B216);
		}

		static ::miHoYo::HYG::Entities::InGameLetterDialogParams* MakeInGameLetterDialogParams()
		{
			return ((::miHoYo::HYG::Entities::InGameLetterDialogParams*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEINGAMELETTERDIALOGPARAMS_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::TableopGameUIParams* MakeTUTUCardGameplayParams(::miHoYo::HYG::Entities::Entity FC07C96D828F2B96)
		{
			return ((::miHoYo::HYG::Entities::TableopGameUIParams*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKETUTUCARDGAMEPLAYPARAMS_OFFSET))(FC07C96D828F2B96);
		}

		static ::miHoYo::HYG::Entities::NpcClothGelianShopParames* MakeNpcClothGelianShopParames(::System::UInt32 FA78DCAB40145E02, ::System::UInt32 B87F71C1D8C0A03E, ::miHoYo::HYG::Entities::Entity A971935DB7F8ABF5)
		{
			return ((::miHoYo::HYG::Entities::NpcClothGelianShopParames*(*)(::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKENPCCLOTHGELIANSHOPPARAMES_OFFSET))(FA78DCAB40145E02, B87F71C1D8C0A03E, A971935DB7F8ABF5);
		}

		static ::miHoYo::HYG::Entities::NpcFriendClothMachineShopParames* MakeNpcFriendClothMachineShopParames(::System::UInt32 FA78DCAB40145E02, ::System::UInt32 B87F71C1D8C0A03E, ::System::UInt32 B788E12567C9D8B4)
		{
			return ((::miHoYo::HYG::Entities::NpcFriendClothMachineShopParames*(*)(::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKENPCFRIENDCLOTHMACHINESHOPPARAMES_OFFSET))(FA78DCAB40145E02, B87F71C1D8C0A03E, B788E12567C9D8B4);
		}

		static ::miHoYo::HYG::Entities::OpenMapUIParams* MakeOpenMapUIParams(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::miHoYo::HYG::Entities::OpenMapUIParams*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEOPENMAPUIPARAMS_OFFSET))(EE32B1CCBFAD5A5B);
		}

		static ::miHoYo::HYG::Entities::TVShoppingNewPageParams* MakeTVShoppingNewPageParams()
		{
			return ((::miHoYo::HYG::Entities::TVShoppingNewPageParams*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKETVSHOPPINGNEWPAGEPARAMS_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::PlanetTreePageParams* MakePlanetTreePageParams()
		{
			return ((::miHoYo::HYG::Entities::PlanetTreePageParams*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEPLANETTREEPAGEPARAMS_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::DIYHandbookPageParams* MakeDIYHandbookPageParams()
		{
			return ((::miHoYo::HYG::Entities::DIYHandbookPageParams*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEDIYHANDBOOKPAGEPARAMS_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::MessageBoardHostContentPageParams* MakeMessageBoardHostContentPageParams()
		{
			return ((::miHoYo::HYG::Entities::MessageBoardHostContentPageParams*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEMESSAGEBOARDHOSTCONTENTPAGEPARAMS_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::MessageBoardPageParams* MakeMessageBoardPageParams()
		{
			return ((::miHoYo::HYG::Entities::MessageBoardPageParams*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEMESSAGEBOARDPAGEPARAMS_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::SaleBoxBuyerPageParams* MakeSaleBoxBuyerPageParams(::miHoYo::HYG::Entities::Entity A518CC2659FB99BB)
		{
			return ((::miHoYo::HYG::Entities::SaleBoxBuyerPageParams*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKESALEBOXBUYERPAGEPARAMS_OFFSET))(A518CC2659FB99BB);
		}

		static ::AE0CEE5A7D83F951* MakeSaleBoxSellerPageParams(::miHoYo::HYG::Entities::Entity A518CC2659FB99BB)
		{
			return ((::AE0CEE5A7D83F951*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKESALEBOXSELLERPAGEPARAMS_OFFSET))(A518CC2659FB99BB);
		}

		static ::miHoYo::HYG::Entities::MiTaiCoBuildBoxPageParams* MakeMiTaiCoBuildBoxPageParams(::miHoYo::HYG::Entities::Entity F279C547DE665B62)
		{
			return ((::miHoYo::HYG::Entities::MiTaiCoBuildBoxPageParams*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEMITAICOBUILDBOXPAGEPARAMS_OFFSET))(F279C547DE665B62);
		}

		static ::miHoYo::HYG::Entities::PlayerVisitPageParams* MakePlayerVisitPageParams()
		{
			return ((::miHoYo::HYG::Entities::PlayerVisitPageParams*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEPLAYERVISITPAGEPARAMS_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::GalacticBazaarBulletinPageParams* MakeGalacticBazaarBulletinPageParams()
		{
			return ((::miHoYo::HYG::Entities::GalacticBazaarBulletinPageParams*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKEGALACTICBAZAARBULLETINPAGEPARAMS_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::NpcWeedingConfirmDialogParams* MakeNpcWeedingConfirmDialogParams(::miHoYo::HYG::Entities::Entity EA3A0100B5AD4255)
		{
			return ((::miHoYo::HYG::Entities::NpcWeedingConfirmDialogParams*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKENPCWEEDINGCONFIRMDIALOGPARAMS_OFFSET))(EA3A0100B5AD4255);
		}

		static ::miHoYo::HYG::Entities::SellSignBoardPageParams* MakeSellSignBoardPageParams(::miHoYo::HYG::Entities::Entity A9EB0E1F6B0613AC)
		{
			return ((::miHoYo::HYG::Entities::SellSignBoardPageParams*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKESELLSIGNBOARDPAGEPARAMS_OFFSET))(A9EB0E1F6B0613AC);
		}

		static ::miHoYo::HYG::Entities::SetTimerDialogParams* MakeSetTimerDialogParams(::miHoYo::HYG::Entities::Entity E162472EBCB79118)
		{
			return ((::miHoYo::HYG::Entities::SetTimerDialogParams*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKESETTIMERDIALOGPARAMS_OFFSET))(E162472EBCB79118);
		}

		static ::miHoYo::HYG::Entities::LittleCornerEventPageParams* MakeLittleCornerEventPageParams()
		{
			return ((::miHoYo::HYG::Entities::LittleCornerEventPageParams*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKELITTLECORNEREVENTPAGEPARAMS_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::LittleCornerPastEventPageParams* MakeLittleCornerPastEventPageParams()
		{
			return ((::miHoYo::HYG::Entities::LittleCornerPastEventPageParams*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKELITTLECORNERPASTEVENTPAGEPARAMS_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::LittleCornerPostPageParams* MakeLittleCornerPostPageParams(::miHoYo::HYG::Entities::Entity A729875DF9D84702)
		{
			return ((::miHoYo::HYG::Entities::LittleCornerPostPageParams*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_MAKELITTLECORNERPOSTPAGEPARAMS_OFFSET))(A729875DF9D84702);
		}

		static ::System::Boolean IsPacketPageOpening()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_UI_ISPACKETPAGEOPENING_OFFSET))();
		}
	};
}
