#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

namespace Proto { class EbpDataInfo; }
namespace Proto { class Variant; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define FAAF2C46F8A1C8D8_E4761DE4AEFFAE9C_OFFSET UNITYSDK_OFFSET(0xCF5D7A0)
#define FAAF2C46F8A1C8D8_EB998B42BBF1C36F_OFFSET UNITYSDK_OFFSET(0xCF5D990)
#define FAAF2C46F8A1C8D8_F9F1DC0F91E52D38_1_OFFSET UNITYSDK_OFFSET(0xCF5E010)
#define FAAF2C46F8A1C8D8_F9F1DC0F91E52D38_OFFSET UNITYSDK_OFFSET(0xCF5DD50)

inline static constexpr unsigned int FAAF2C46F8A1C8D8_TypeDefinitionIndex = 16901;

class FAAF2C46F8A1C8D8 : public ::System::Object
{
public:
	static ::miHoYo::HYG::Scripting::IHScriptVariable* E4761DE4AEFFAE9C(::Proto::Variant* E195662459BB85EA)
	{
		return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::Proto::Variant*))((::PBYTE)hIl2Cpp + FAAF2C46F8A1C8D8_E4761DE4AEFFAE9C_OFFSET))(E195662459BB85EA);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>* EB998B42BBF1C36F(::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>* E5BFB1767CF5D070, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>* B72C32C9E5B6A213)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>*(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>*))((::PBYTE)hIl2Cpp + FAAF2C46F8A1C8D8_EB998B42BBF1C36F_OFFSET))(E5BFB1767CF5D070, B72C32C9E5B6A213);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>* F9F1DC0F91E52D38(::miHoYo::HYG::Entities::EditingEntityData F6F32CF7A4B970B5)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>*(*)(::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + FAAF2C46F8A1C8D8_F9F1DC0F91E52D38_OFFSET))(F6F32CF7A4B970B5);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>* F9F1DC0F91E52D38_1(::Proto::EbpDataInfo* A100DE4F57ACBD99)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>*(*)(::Proto::EbpDataInfo*))((::PBYTE)hIl2Cpp + FAAF2C46F8A1C8D8_F9F1DC0F91E52D38_1_OFFSET))(A100DE4F57ACBD99);
	}
};
