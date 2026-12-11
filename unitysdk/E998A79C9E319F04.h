#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/SetConfigVarToBlackboardResult.h"
#include "unitysdk/A3FAC1D3114FC126.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardKey.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define E998A79C9E319F04_B8630C005F02BFF3_OFFSET UNITYSDK_OFFSET(0xBB90060)
#define E998A79C9E319F04_E657CA67C1107D10_OFFSET UNITYSDK_OFFSET(0xBB8FE80)
#define E998A79C9E319F04_F0EB21C1D2A198D7_OFFSET UNITYSDK_OFFSET(0xBB90210)
#define E998A79C9E319F04_F2DB8AC424B9DB9E_1_OFFSET UNITYSDK_OFFSET(0xBB8F6E0)
#define E998A79C9E319F04_F2DB8AC424B9DB9E_OFFSET UNITYSDK_OFFSET(0xBB8F530)
#define E998A79C9E319F04_F58DAA2B16A3B7A6_OFFSET UNITYSDK_OFFSET(0xBB8F280)
#define E998A79C9E319F04_F8328BC807946F77_1_OFFSET UNITYSDK_OFFSET(0xBB8F940)
#define E998A79C9E319F04_F8328BC807946F77_2_OFFSET UNITYSDK_OFFSET(0xBB8FA90)
#define E998A79C9E319F04_F8328BC807946F77_OFFSET UNITYSDK_OFFSET(0xBB8F420)

inline static constexpr unsigned int E998A79C9E319F04_TypeDefinitionIndex = 10143;

class E998A79C9E319F04 : public ::System::Object
{
public:
	static ::System::String* F58DAA2B16A3B7A6(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57, ::System::String* ADE16ED606CE9924)
	{
		return ((::System::String*(*)(::miHoYo::HYG::DataSharing::BlackboardVar*, ::System::String*))((::PBYTE)hIl2Cpp + E998A79C9E319F04_F58DAA2B16A3B7A6_OFFSET))(EB18CECC42A61B57, ADE16ED606CE9924);
	}

	static ::System::Boolean F8328BC807946F77(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32 A3A7DFC7114C507E, ::System::UInt32 A4976DFCF4542F84, ::A3FAC1D3114FC126& F60224A0BF10C6B4)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32, ::A3FAC1D3114FC126&))((::PBYTE)hIl2Cpp + E998A79C9E319F04_F8328BC807946F77_OFFSET))(EE32B1CCBFAD5A5B, A3A7DFC7114C507E, A4976DFCF4542F84, F60224A0BF10C6B4);
	}

	static ::System::Boolean F2DB8AC424B9DB9E(::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::BlackboardVar*& EB18CECC42A61B57)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*&))((::PBYTE)hIl2Cpp + E998A79C9E319F04_F2DB8AC424B9DB9E_OFFSET))(A4976DFCF4542F84, EB18CECC42A61B57);
	}

	static ::System::Boolean F8328BC807946F77_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32 A3A7DFC7114C507E, ::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::BlackboardVar*& EB18CECC42A61B57)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*&))((::PBYTE)hIl2Cpp + E998A79C9E319F04_F8328BC807946F77_1_OFFSET))(EE32B1CCBFAD5A5B, A3A7DFC7114C507E, A4976DFCF4542F84, EB18CECC42A61B57);
	}

	static ::System::Boolean F8328BC807946F77_2(::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C, ::miHoYo::HYG::DataSharing::BlackboardVar*& EB18CECC42A61B57)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::DataSharing::ConfigVarContext*, ::miHoYo::HYG::DataSharing::BlackboardVar*&))((::PBYTE)hIl2Cpp + E998A79C9E319F04_F8328BC807946F77_2_OFFSET))(A4976DFCF4542F84, EFF8DE3240CAF48C, EB18CECC42A61B57);
	}

	static ::miHoYo::HYG::DataSharing::SetConfigVarToBlackboardResult E657CA67C1107D10(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32 A3A7DFC7114C507E, ::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::IConfigVar* B95995A7D857E70E, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C, ::miHoYo::HYG::DataSharing::BlackboardVar*& EDAE23FD090D7F15)
	{
		return ((::miHoYo::HYG::DataSharing::SetConfigVarToBlackboardResult(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::DataSharing::ConfigVarContext*, ::miHoYo::HYG::DataSharing::BlackboardVar*&))((::PBYTE)hIl2Cpp + E998A79C9E319F04_E657CA67C1107D10_OFFSET))(EE32B1CCBFAD5A5B, A3A7DFC7114C507E, A4976DFCF4542F84, B95995A7D857E70E, EFF8DE3240CAF48C, EDAE23FD090D7F15);
	}

	static ::System::String* B8630C005F02BFF3(::System::UInt32 A4976DFCF4542F84)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + E998A79C9E319F04_B8630C005F02BFF3_OFFSET))(A4976DFCF4542F84);
	}

	static ::miHoYo::HYG::DataSharing::SetConfigVarToBlackboardResult F0EB21C1D2A198D7(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32 A3A7DFC7114C507E, ::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::IConfigVar* B95995A7D857E70E, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C, ::miHoYo::HYG::DataSharing::BlackboardVar*& EDAE23FD090D7F15)
	{
		return ((::miHoYo::HYG::DataSharing::SetConfigVarToBlackboardResult(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::DataSharing::ConfigVarContext*, ::miHoYo::HYG::DataSharing::BlackboardVar*&))((::PBYTE)hIl2Cpp + E998A79C9E319F04_F0EB21C1D2A198D7_OFFSET))(EE32B1CCBFAD5A5B, A3A7DFC7114C507E, A4976DFCF4542F84, B95995A7D857E70E, EFF8DE3240CAF48C, EDAE23FD090D7F15);
	}

	static ::System::Boolean F2DB8AC424B9DB9E_1(::miHoYo::HYG::DataSharing::BlackboardKey A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::BlackboardVar*& EB18CECC42A61B57)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::BlackboardKey, ::miHoYo::HYG::DataSharing::BlackboardVar*&))((::PBYTE)hIl2Cpp + E998A79C9E319F04_F2DB8AC424B9DB9E_1_OFFSET))(A4976DFCF4542F84, EB18CECC42A61B57);
	}
};
