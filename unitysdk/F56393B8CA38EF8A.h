#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class MultiWorldVersionData; }

#define F56393B8CA38EF8A_A5F999AB741DFB77_OFFSET UNITYSDK_OFFSET(0xD224430)
#define F56393B8CA38EF8A_AFA13FC95AAAD531_OFFSET UNITYSDK_OFFSET(0xD223C40)
#define F56393B8CA38EF8A_B4712B15BE32365B_OFFSET UNITYSDK_OFFSET(0xD223C10)
#define F56393B8CA38EF8A_E8C08DFC210C22C5_OFFSET UNITYSDK_OFFSET(0xD224460)
#define F56393B8CA38EF8A_EE7B2A56E0809818_OFFSET UNITYSDK_OFFSET(0xD2242B0)
#define F56393B8CA38EF8A_EF2D17E36AB94A1E_OFFSET UNITYSDK_OFFSET(0xD224390)
#define F56393B8CA38EF8A_F06F613BE1F09F24_OFFSET UNITYSDK_OFFSET(0xD224650)
#define F56393B8CA38EF8A_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xD224590)
#define F56393B8CA38EF8A_FE2765CB7EB1EA05_OFFSET UNITYSDK_OFFSET(0xD2247B0)
#define F56393B8CA38EF8A__CCTOR_OFFSET UNITYSDK_OFFSET(0xD224680)

inline static constexpr unsigned int F56393B8CA38EF8A_TypeDefinitionIndex = 17686;

class F56393B8CA38EF8A : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Type*>** StaticGet_B87B5243C2206B10()
	{
		return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(F56393B8CA38EF8A_TypeDefinitionIndex)->GetStaticField(0xBA80, 2);
	}
	static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_F0BC028535AD4490()
	{
		return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(F56393B8CA38EF8A_TypeDefinitionIndex)->GetStaticField(0xBA88, 2);
	}
	static ::System::Boolean* StaticGet_A573584FA3A7638F()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F56393B8CA38EF8A_TypeDefinitionIndex)->GetStaticField(0x7BE8, 1);
	}
	static ::System::UInt32* StaticGet_F6696C95CD0E986B()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(F56393B8CA38EF8A_TypeDefinitionIndex)->GetStaticField(0x7BEC, 1);
	}
	static ::System::UInt32* StaticGet_B04900673A0AA37F()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(F56393B8CA38EF8A_TypeDefinitionIndex)->GetStaticField(0x7BF0, 1);
	}
	// static const ::System::String* FCCC432039A9FF53; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F56393B8CA38EF8A__CCTOR_OFFSET))();
	}

	static ::System::UInt32 B4712B15BE32365B()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + F56393B8CA38EF8A_B4712B15BE32365B_OFFSET))();
	}

	static ::System::Boolean AFA13FC95AAAD531()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F56393B8CA38EF8A_AFA13FC95AAAD531_OFFSET))();
	}

	static ::System::UInt32 A5F999AB741DFB77()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + F56393B8CA38EF8A_A5F999AB741DFB77_OFFSET))();
	}

	static ::System::UInt32 EF2D17E36AB94A1E(::System::UInt32 AEFE85ABF964ADA0, ::System::UInt32 AC456B63BAE2AF80)
	{
		return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + F56393B8CA38EF8A_EF2D17E36AB94A1E_OFFSET))(AEFE85ABF964ADA0, AC456B63BAE2AF80);
	}

	static ::System::Void E8C08DFC210C22C5(::System::String* F07B6055D5A1CF3E, ::System::Int32 A558629AC86B2EC8)
	{
		return ((::System::Void(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + F56393B8CA38EF8A_E8C08DFC210C22C5_OFFSET))(F07B6055D5A1CF3E, A558629AC86B2EC8);
	}

	static ::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F56393B8CA38EF8A_F86C5D467503C278_OFFSET))();
	}

	static ::System::Void F06F613BE1F09F24(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + F56393B8CA38EF8A_F06F613BE1F09F24_OFFSET))(E195662459BB85EA);
	}

	static ::miHoYo::HYG::MultiWorldVersionData* EE7B2A56E0809818(::System::String* A218E90267692F4A)
	{
		return ((::miHoYo::HYG::MultiWorldVersionData*(*)(::System::String*))((::PBYTE)hIl2Cpp + F56393B8CA38EF8A_EE7B2A56E0809818_OFFSET))(A218E90267692F4A);
	}

	static ::System::Void FE2765CB7EB1EA05(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + F56393B8CA38EF8A_FE2765CB7EB1EA05_OFFSET))(E195662459BB85EA);
	}
};
