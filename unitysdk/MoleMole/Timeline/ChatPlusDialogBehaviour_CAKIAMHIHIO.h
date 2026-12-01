#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Timeline { class ChatPlusDialogBehaviour; }

#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_CAKIAMHIHIO_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x1C4E8A10)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_CAKIAMHIHIO_GEOECHKMEDC_OFFSET UNITYSDK_OFFSET(0x1C4E8A80)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_CAKIAMHIHIO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C4E8990)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ChatPlusDialogBehaviour_CAKIAMHIHIO_TypeDefinitionIndex = 67725;

	class ChatPlusDialogBehaviour_CAKIAMHIHIO : public ::System::Object
	{
	public:
		static ::MoleMole::Timeline::ChatPlusDialogBehaviour** StaticGet_EJPPLBAGAOH()
		{
			return (::MoleMole::Timeline::ChatPlusDialogBehaviour**)Il2CppClass::FromTypeDefinitionIndex(ChatPlusDialogBehaviour_CAKIAMHIHIO_TypeDefinitionIndex)->GetStaticField(0x4BB80);
		}
		static ::System::UInt32* StaticGet_JKNDBNHAODN()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(ChatPlusDialogBehaviour_CAKIAMHIHIO_TypeDefinitionIndex)->GetStaticField(0x12810);
		}

		static ::System::Void MJPNJNDNLIE(::MoleMole::Timeline::ChatPlusDialogBehaviour* FJMKJNLDGLJ, ::System::UInt32 OJCGFHIEGFH)
		{
			return ((::System::Void(*)(::MoleMole::Timeline::ChatPlusDialogBehaviour*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_CAKIAMHIHIO_MJPNJNDNLIE_OFFSET))(FJMKJNLDGLJ, OJCGFHIEGFH);
		}

		static ::System::Void CBKLCIHLEOA(::MoleMole::Timeline::ChatPlusDialogBehaviour* FJMKJNLDGLJ, ::System::UInt32 OJCGFHIEGFH)
		{
			return ((::System::Void(*)(::MoleMole::Timeline::ChatPlusDialogBehaviour*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_CAKIAMHIHIO_CBKLCIHLEOA_OFFSET))(FJMKJNLDGLJ, OJCGFHIEGFH);
		}

		static ::System::Void GEOECHKMEDC(::MoleMole::Timeline::ChatPlusDialogBehaviour* FJMKJNLDGLJ)
		{
			return ((::System::Void(*)(::MoleMole::Timeline::ChatPlusDialogBehaviour*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_CAKIAMHIHIO_GEOECHKMEDC_OFFSET))(FJMKJNLDGLJ);
		}
	};
}
