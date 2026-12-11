#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/FGraph/PortArrayOperation.h"

#define BC51A65A18946876_A2C6BD2F1C2A8AAA_OFFSET UNITYSDK_OFFSET(0xD9A4CB0)
#define BC51A65A18946876_AA39006201758AFE_OFFSET UNITYSDK_OFFSET(0xD9A4CD0)
#define BC51A65A18946876_AF7074E0E4104A99_OFFSET UNITYSDK_OFFSET(0xD9A4D10)
#define BC51A65A18946876_BE72DE927B5281F4_OFFSET UNITYSDK_OFFSET(0xD9A4D20)
#define BC51A65A18946876_EF5A6FEFC244B6A1_OFFSET UNITYSDK_OFFSET(0xD9A4CC0)
#define BC51A65A18946876_FDF5A99E22AE4EDB_OFFSET UNITYSDK_OFFSET(0xD9A4D00)
#define BC51A65A18946876__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD9A4CE0)
#define BC51A65A18946876__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A4CA0)

inline static constexpr unsigned int BC51A65A18946876_TypeDefinitionIndex = 61162;

class BC51A65A18946876 : public ::System::Attribute
{
public:
	::System::Int32 F20D969A041C1A38; // 0x10
	::miHoYo::HYG::FGraph::PortArrayOperation E9A4C18709B7CEDE; // 0x14
	::System::Int32 AA4FF487E32AD86E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::FGraph::PortArrayOperation FE644EDD914D4A6D, ::System::Int32 A8C4F673F215F3F2, ::System::Int32 F2B2B9940910252A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FGraph::PortArrayOperation, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BC51A65A18946876__CTOR_OFFSET))(this, FE644EDD914D4A6D, A8C4F673F215F3F2, F2B2B9940910252A);
	}

	::System::Void _ctor_1(::miHoYo::HYG::FGraph::PortArrayOperation FE644EDD914D4A6D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FGraph::PortArrayOperation))((::PBYTE)hIl2Cpp + BC51A65A18946876__CTOR_1_OFFSET))(this, FE644EDD914D4A6D);
	}

	::System::Int32 A2C6BD2F1C2A8AAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BC51A65A18946876_A2C6BD2F1C2A8AAA_OFFSET))(this);
	}

	::System::Void EF5A6FEFC244B6A1(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BC51A65A18946876_EF5A6FEFC244B6A1_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::FGraph::PortArrayOperation AA39006201758AFE()
	{
		return ((::miHoYo::HYG::FGraph::PortArrayOperation(*)(::PVOID))((::PBYTE)hIl2Cpp + BC51A65A18946876_AA39006201758AFE_OFFSET))(this);
	}

	::System::Void FDF5A99E22AE4EDB(::miHoYo::HYG::FGraph::PortArrayOperation E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FGraph::PortArrayOperation))((::PBYTE)hIl2Cpp + BC51A65A18946876_FDF5A99E22AE4EDB_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 AF7074E0E4104A99()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BC51A65A18946876_AF7074E0E4104A99_OFFSET))(this);
	}

	::System::Void BE72DE927B5281F4(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BC51A65A18946876_BE72DE927B5281F4_OFFSET))(this, E195662459BB85EA);
	}
};
