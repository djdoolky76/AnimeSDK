#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A5C9816B2A0C1341.h"
#include "unitysdk/E4A25B992F484852.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define E5FC8C6E970CB027_A4F867F0AE665D79_OFFSET UNITYSDK_OFFSET(0x65B1E20)
#define E5FC8C6E970CB027_A628037304A5CBB3_OFFSET UNITYSDK_OFFSET(0x65B1CB0)
#define E5FC8C6E970CB027_A90D75934349D706_OFFSET UNITYSDK_OFFSET(0x65B1960)
#define E5FC8C6E970CB027_AC92A9D00DA9824D_OFFSET UNITYSDK_OFFSET(0x65B26B0)
#define E5FC8C6E970CB027_B6207BABE572728D_OFFSET UNITYSDK_OFFSET(0x65B1950)
#define E5FC8C6E970CB027_BA150B8C21E1FD39_OFFSET UNITYSDK_OFFSET(0x65B3120)
#define E5FC8C6E970CB027_BB1FCD7E9CBDB92F_OFFSET UNITYSDK_OFFSET(0x65B2290)
#define E5FC8C6E970CB027_E545DCB1564ED893_OFFSET UNITYSDK_OFFSET(0x65B1A20)
#define E5FC8C6E970CB027__CCTOR_OFFSET UNITYSDK_OFFSET(0x65B31F0)
#define E5FC8C6E970CB027__CTOR_OFFSET UNITYSDK_OFFSET(0x65B1E10)

inline static constexpr unsigned int E5FC8C6E970CB027_TypeDefinitionIndex = 30432;

class E5FC8C6E970CB027
{
public:
	static ::E5FC8C6E970CB027** StaticGet_F8D7A7D9B4CE8287()
	{
		return (::E5FC8C6E970CB027**)Il2CppClass::FromTypeDefinitionIndex(E5FC8C6E970CB027_TypeDefinitionIndex)->GetStaticField(0x12B90, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5FC8C6E970CB027__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E5FC8C6E970CB027__CCTOR_OFFSET))();
	}

	::System::Int32 B6207BABE572728D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E5FC8C6E970CB027_B6207BABE572728D_OFFSET))(this);
	}

	::System::Void A90D75934349D706(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::Il2CppArray<::System::Byte>*& E195662459BB85EA, ::System::Boolean AC3D11E0BF43D5FE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::Il2CppArray<::System::Byte>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + E5FC8C6E970CB027_A90D75934349D706_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AC3D11E0BF43D5FE);
	}

	static ::System::Void E545DCB1564ED893(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::Il2CppArray<::System::Byte>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::miHoYo::HYG::RepSerializeContext*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + E5FC8C6E970CB027_E545DCB1564ED893_OFFSET))(B3A520062982CAA4, E195662459BB85EA);
	}

	static ::System::Boolean A628037304A5CBB3(::Il2CppArray<::System::Byte>* BF834F5665C88EA2, ::Il2CppArray<::System::Byte>* E127E220E7FA5ED0)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + E5FC8C6E970CB027_A628037304A5CBB3_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	::System::Void A4F867F0AE665D79(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262, ::Il2CppArray<::System::Byte>*& E195662459BB85EA, ::A5C9816B2A0C1341& FD4CDA86898B9264)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::Il2CppArray<::System::Byte>*&, ::A5C9816B2A0C1341&))((::PBYTE)hIl2Cpp + E5FC8C6E970CB027_A4F867F0AE665D79_OFFSET))(this, B8025DF1FB0FB262, E195662459BB85EA, FD4CDA86898B9264);
	}

	::System::Boolean AC92A9D00DA9824D(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::Il2CppArray<::System::Byte>* ECDDFC3D05167075, ::E4A25B992F484852& FD4CDA86898B9264)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::Il2CppArray<::System::Byte>*, ::E4A25B992F484852&))((::PBYTE)hIl2Cpp + E5FC8C6E970CB027_AC92A9D00DA9824D_OFFSET))(this, F54CE100B945EAEA, ECDDFC3D05167075, FD4CDA86898B9264);
	}

	static ::Il2CppArray<::System::Byte>* BB1FCD7E9CBDB92F(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E5FC8C6E970CB027_BB1FCD7E9CBDB92F_OFFSET))(B3A520062982CAA4);
	}

	::System::Void BA150B8C21E1FD39(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Boolean AAD91E54DAF8FD06)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::Il2CppArray<::System::Byte>*, ::System::Boolean))((::PBYTE)hIl2Cpp + E5FC8C6E970CB027_BA150B8C21E1FD39_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AAD91E54DAF8FD06);
	}
};
