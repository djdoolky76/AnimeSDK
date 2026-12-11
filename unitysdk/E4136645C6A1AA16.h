#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Download { class ResPackageCatalogInfo; }
namespace miHoYo::HYG::Download { class ResPackageEntry; }

#define E4136645C6A1AA16_A4A7B8FFA3CBC21A_OFFSET UNITYSDK_OFFSET(0x9CC1C30)
#define E4136645C6A1AA16_A4F7B8700A9D8CA0_OFFSET UNITYSDK_OFFSET(0x9CC0A10)
#define E4136645C6A1AA16_A7BDA8AE0CF5B6C6_OFFSET UNITYSDK_OFFSET(0x9CC16B0)
#define E4136645C6A1AA16_AEE79A26F68D6EA4_OFFSET UNITYSDK_OFFSET(0x9CC03D0)
#define E4136645C6A1AA16_B31924DFA6376155_OFFSET UNITYSDK_OFFSET(0x9CC02A0)
#define E4136645C6A1AA16_B64B86D39CB6A682_OFFSET UNITYSDK_OFFSET(0x9CC1B50)
#define E4136645C6A1AA16_B97F5FFE87A0809C_OFFSET UNITYSDK_OFFSET(0x9CC06C0)
#define E4136645C6A1AA16_E446D196ACD88A2B_OFFSET UNITYSDK_OFFSET(0x9CC2240)
#define E4136645C6A1AA16_E5C5EFABD6BFF701_OFFSET UNITYSDK_OFFSET(0x9CC1E00)
#define E4136645C6A1AA16_F0F2A010D1C1A675_OFFSET UNITYSDK_OFFSET(0x9CC07E0)
#define E4136645C6A1AA16_F1542E66998A6EB0_OFFSET UNITYSDK_OFFSET(0x9CC0480)
#define E4136645C6A1AA16_F70CD9BB9BBEE57E_OFFSET UNITYSDK_OFFSET(0x9CC0B90)
#define E4136645C6A1AA16_F7BD1E11704B900D_OFFSET UNITYSDK_OFFSET(0x9CC10C0)
#define E4136645C6A1AA16_FA1716D77B08A49E_OFFSET UNITYSDK_OFFSET(0x9CC0180)
#define E4136645C6A1AA16_FC684A01538EF468_OFFSET UNITYSDK_OFFSET(0x9CC0930)
#define E4136645C6A1AA16_FDF17CD8805B7A54_OFFSET UNITYSDK_OFFSET(0x9CC0DB0)
#define E4136645C6A1AA16__CCTOR_OFFSET UNITYSDK_OFFSET(0x9CC1D60)

inline static constexpr unsigned int E4136645C6A1AA16_TypeDefinitionIndex = 22756;

class E4136645C6A1AA16 : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_E06C1E1979F2BE14()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(E4136645C6A1AA16_TypeDefinitionIndex)->GetStaticField(0x9148, 2);
	}
	static ::miHoYo::HYG::Download::ResPackageCatalogInfo** StaticGet_B984F513936D8BCD()
	{
		return (::miHoYo::HYG::Download::ResPackageCatalogInfo**)Il2CppClass::FromTypeDefinitionIndex(E4136645C6A1AA16_TypeDefinitionIndex)->GetStaticField(0x9150, 2);
	}
	static ::System::Boolean* StaticGet_AB6312F36F087D6A()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(E4136645C6A1AA16_TypeDefinitionIndex)->GetStaticField(0x6CC8, 1);
	}
	static ::System::Boolean* StaticGet_B398962618EBABA6()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(E4136645C6A1AA16_TypeDefinitionIndex)->GetStaticField(0x6CC9, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E4136645C6A1AA16__CCTOR_OFFSET))();
	}

	static ::System::Boolean FA1716D77B08A49E(::miHoYo::HYG::Download::ResPackageEntry* A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Download::ResPackageEntry*))((::PBYTE)hIl2Cpp + E4136645C6A1AA16_FA1716D77B08A49E_OFFSET))(A01AB0D7C9C0C53B);
	}

	static ::System::Boolean AEE79A26F68D6EA4(::miHoYo::HYG::Download::ResPackageCatalogInfo* A75F1A0BF020BA8A)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Download::ResPackageCatalogInfo*))((::PBYTE)hIl2Cpp + E4136645C6A1AA16_AEE79A26F68D6EA4_OFFSET))(A75F1A0BF020BA8A);
	}

	static ::System::String* F1542E66998A6EB0()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + E4136645C6A1AA16_F1542E66998A6EB0_OFFSET))();
	}

	static ::System::Boolean B97F5FFE87A0809C(::System::Int32 F69CF71CF45245BF, ::System::Int32 AA191152A1DD2138)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + E4136645C6A1AA16_B97F5FFE87A0809C_OFFSET))(F69CF71CF45245BF, AA191152A1DD2138);
	}

	static ::System::Void FC684A01538EF468()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E4136645C6A1AA16_FC684A01538EF468_OFFSET))();
	}

	static ::System::String* A4F7B8700A9D8CA0(::System::Boolean A9F353EF17F65AF1)
	{
		return ((::System::String*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + E4136645C6A1AA16_A4F7B8700A9D8CA0_OFFSET))(A9F353EF17F65AF1);
	}

	static ::System::Boolean B31924DFA6376155(::miHoYo::HYG::Download::ResPackageEntry* A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Download::ResPackageEntry*))((::PBYTE)hIl2Cpp + E4136645C6A1AA16_B31924DFA6376155_OFFSET))(A01AB0D7C9C0C53B);
	}

	static ::System::Collections::Generic::HashSet_1<::System::Int32>* FDF17CD8805B7A54(::miHoYo::HYG::Download::ResPackageCatalogInfo* A75F1A0BF020BA8A)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::miHoYo::HYG::Download::ResPackageCatalogInfo*))((::PBYTE)hIl2Cpp + E4136645C6A1AA16_FDF17CD8805B7A54_OFFSET))(A75F1A0BF020BA8A);
	}

	static ::System::Collections::Generic::HashSet_1<::System::String*>* F7BD1E11704B900D(::miHoYo::HYG::Download::ResPackageCatalogInfo* A75F1A0BF020BA8A, ::System::Int32 F91819856C862CCF)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)(::miHoYo::HYG::Download::ResPackageCatalogInfo*, ::System::Int32))((::PBYTE)hIl2Cpp + E4136645C6A1AA16_F7BD1E11704B900D_OFFSET))(A75F1A0BF020BA8A, F91819856C862CCF);
	}

	static ::miHoYo::HYG::Download::ResPackageCatalogInfo* B64B86D39CB6A682()
	{
		return ((::miHoYo::HYG::Download::ResPackageCatalogInfo*(*)())((::PBYTE)hIl2Cpp + E4136645C6A1AA16_B64B86D39CB6A682_OFFSET))();
	}

	static ::System::String* A4A7B8FFA3CBC21A()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + E4136645C6A1AA16_A4A7B8FFA3CBC21A_OFFSET))();
	}

	static ::System::Collections::Generic::HashSet_1<::System::String*>* A7BDA8AE0CF5B6C6(::miHoYo::HYG::Download::ResPackageCatalogInfo* A75F1A0BF020BA8A, ::System::Func_2<::miHoYo::HYG::Download::ResPackageEntry*, ::System::Boolean>* A9381041F1373AA2)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)(::miHoYo::HYG::Download::ResPackageCatalogInfo*, ::System::Func_2<::miHoYo::HYG::Download::ResPackageEntry*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + E4136645C6A1AA16_A7BDA8AE0CF5B6C6_OFFSET))(A75F1A0BF020BA8A, A9381041F1373AA2);
	}

	static ::miHoYo::HYG::Download::ResPackageCatalogInfo* F0F2A010D1C1A675()
	{
		return ((::miHoYo::HYG::Download::ResPackageCatalogInfo*(*)())((::PBYTE)hIl2Cpp + E4136645C6A1AA16_F0F2A010D1C1A675_OFFSET))();
	}

	static ::System::Boolean E5C5EFABD6BFF701(::System::Boolean A9F353EF17F65AF1)
	{
		return ((::System::Boolean(*)(::System::Boolean))((::PBYTE)hIl2Cpp + E4136645C6A1AA16_E5C5EFABD6BFF701_OFFSET))(A9F353EF17F65AF1);
	}

	static ::System::Void F70CD9BB9BBEE57E()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E4136645C6A1AA16_F70CD9BB9BBEE57E_OFFSET))();
	}

	static ::miHoYo::HYG::Download::ResPackageCatalogInfo* E446D196ACD88A2B(::System::Boolean A9F353EF17F65AF1)
	{
		return ((::miHoYo::HYG::Download::ResPackageCatalogInfo*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + E4136645C6A1AA16_E446D196ACD88A2B_OFFSET))(A9F353EF17F65AF1);
	}
};
