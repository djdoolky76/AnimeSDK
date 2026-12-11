#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ChatData;
class ChatData_LiteTranslationBatchResult;
namespace MiHoYo::SDK { class JSONArray; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CHATDATA_F2995742C978EFCB_A03BDDF2C65A7284_OFFSET UNITYSDK_OFFSET(0xA187340)
#define CHATDATA_F2995742C978EFCB_EFBC2646D5EB2C58_OFFSET UNITYSDK_OFFSET(0xA187260)
#define CHATDATA_F2995742C978EFCB_F5E2A09F9BBDB051_OFFSET UNITYSDK_OFFSET(0xA187700)
#define CHATDATA_F2995742C978EFCB__CTOR_OFFSET UNITYSDK_OFFSET(0xA185130)

inline static constexpr unsigned int ChatData_F2995742C978EFCB_TypeDefinitionIndex = 24002;

class ChatData_F2995742C978EFCB : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* A27465F9BA11144A; // 0x10
	::System::String* A729875DF9D84702; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* FE5DB1DC5510ABB9; // 0x20
	::MiHoYo::SDK::JSONArray* F360CD82F94DAC87; // 0x28
	::ChatData* BC616BB28EA26010; // 0x30
	::ChatData_LiteTranslationBatchResult* A645D600EC35B1B2; // 0x38
	::System::Action_3<::System::Boolean, ::System::String*, ::System::UInt32>* FAFC3BDBE8F7FC79; // 0x40
	::System::Action_1<::System::Object*>* AC076349D84DE1D2; // 0x48
	::System::Boolean E11A261BBA9F077C; // 0x50
	::System::Boolean EF79395D89367DA9; // 0x51

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_F2995742C978EFCB__CTOR_OFFSET))(this);
	}

	::System::Void EFBC2646D5EB2C58(::System::Boolean FF7ADE4F96FAC382)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHATDATA_F2995742C978EFCB_EFBC2646D5EB2C58_OFFSET))(this, FF7ADE4F96FAC382);
	}

	::System::Void A03BDDF2C65A7284(::System::Boolean B384644E950B7E92, ::System::String* B89F2DC59A4B5757, ::System::UInt32 BE23954CA48BE763)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + CHATDATA_F2995742C978EFCB_A03BDDF2C65A7284_OFFSET))(this, B384644E950B7E92, B89F2DC59A4B5757, BE23954CA48BE763);
	}

	::System::Void F5E2A09F9BBDB051(::System::String* EE796DED5AB247FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_F2995742C978EFCB_F5E2A09F9BBDB051_OFFSET))(this, EE796DED5AB247FA);
	}
};
